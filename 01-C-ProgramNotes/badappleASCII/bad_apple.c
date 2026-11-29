#define _POSIX_C_SOURCE 200809L

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>
#include <sys/ioctl.h>
#include <sys/wait.h>
#include <errno.h>

#define CANVAS_WIDTH 3840
#define CANVAS_HEIGHT 2160

#define VIDEO_WIDTH 2880
#define VIDEO_HEIGHT 2160

#define FPS 24

// 终端字符宽高比：字符宽度 / 字符高度
#define CHAR_ASPECT 0.5

// 两侧占位符
#define BAR_CHAR "░"

// 获取终端尺寸
void get_terminal_size(int *width, int *height)
{
    struct winsize ws;

    if (ioctl(STDOUT_FILENO, TIOCGWINSZ, &ws) == 0 &&
        ws.ws_col > 0 && ws.ws_row > 1) {

        *width = ws.ws_col;
        *height = ws.ws_row - 1;

    } else {
        *width = 80;
        *height = 24;
    }
}

// 根据 16:9 画布计算终端显示尺寸
void calculate_canvas_size(
    int terminal_width,
    int terminal_height,
    int *canvas_width,
    int *canvas_height
)
{
    double aspect = 16.0 / 9.0;

    double terminal_aspect =
        (double)terminal_width * CHAR_ASPECT /
        terminal_height;

    if (terminal_aspect > aspect) {

        *canvas_height = terminal_height;

        *canvas_width =
            (int)(terminal_height * aspect / CHAR_ASPECT);

    } else {

        *canvas_width = terminal_width;

        *canvas_height =
            (int)(terminal_width * CHAR_ASPECT / aspect);
    }

    if (*canvas_width < 1)
        *canvas_width = 1;

    if (*canvas_height < 1)
        *canvas_height = 1;
}

// 读取完整一帧
int read_frame(
    FILE *pipe,
    unsigned char *frame,
    size_t pixels
)
{
    size_t total = 0;

    while (total < pixels) {

        size_t n = fread(
            frame + total,
            1,
            pixels - total,
            pipe
        );

        if (n == 0)
            return 0;

        total += n;
    }

    return 1;
}

// 灰度 ASCII 渲染
void render_frame(
    const unsigned char *frame,
    int canvas_width,
    int canvas_height,
    int video_display_width,
    int video_display_height
)
{
    const char *palette = "@%#*+=-:. ";
    const int palette_size = 10;

    int left_bar =
        (canvas_width - video_display_width) / 2;

    printf("\033[H");

    for (int y = 0; y < canvas_height; y++) {

        if (y >= video_display_height) {
            for (int x = 0; x < canvas_width; x++)
                putchar(' ');

            putchar('\n');
            continue;
        }

        // 左侧占位区
        for (int x = 0; x < left_bar; x++)
            printf("%s", BAR_CHAR);

        // 中央 4:3 视频区域
        for (int x = 0; x < video_display_width; x++) {

            int source_x =
                (int)((long long)x * VIDEO_WIDTH /
                      video_display_width);

            int source_y =
                (int)((long long)y * VIDEO_HEIGHT /
                      video_display_height);

            unsigned char gray =
                frame[(size_t)source_y * VIDEO_WIDTH +
                      source_x];

            int index =
                (255 - gray) * (palette_size - 1) / 255;

            putchar(palette[index]);
        }

        // 右侧占位区
        int right_bar =
            canvas_width - left_bar - video_display_width;

        for (int x = 0; x < right_bar; x++)
            printf("%s", BAR_CHAR);

        putchar('\n');
    }

    fflush(stdout);
}

// 获取单调时钟
struct timespec get_time(void)
{
    struct timespec t;

    if (clock_gettime(CLOCK_MONOTONIC, &t) == -1) {
        perror("clock_gettime");
        exit(EXIT_FAILURE);
    }

    return t;
}

// 计算帧时间
struct timespec frame_deadline(
    struct timespec start,
    long frame
)
{
    long long ns =
        (long long)frame * 1000000000LL / FPS;

    start.tv_sec += ns / 1000000000LL;
    start.tv_nsec += ns % 1000000000LL;

    if (start.tv_nsec >= 1000000000L) {
        start.tv_sec++;
        start.tv_nsec -= 1000000000L;
    }

    return start;
}

// 等待指定时间
void wait_until(struct timespec deadline)
{
    int result;

    do {
        result = clock_nanosleep(
            CLOCK_MONOTONIC,
            TIMER_ABSTIME,
            &deadline,
            NULL
        );
    } while (result == EINTR);

    if (result != 0) {
        errno = result;
        perror("clock_nanosleep");
        exit(EXIT_FAILURE);
    }
}

int main(void)
{
    int terminal_width;
    int terminal_height;

    get_terminal_size(
        &terminal_width,
        &terminal_height
    );

    // 计算终端中的 16:9 画布尺寸
    int canvas_width;
    int canvas_height;

    calculate_canvas_size(
        terminal_width,
        terminal_height,
        &canvas_width,
        &canvas_height
    );

    // 计算中央 4:3 视频显示尺寸
    int video_display_height = canvas_height;

    int video_display_width =
        (int)(video_display_height *
              (4.0 / 3.0) / CHAR_ASPECT);

    if (video_display_width > canvas_width) {
        video_display_width = canvas_width;

        video_display_height =
            (int)(video_display_width *
                  CHAR_ASPECT / (4.0 / 3.0));
    }

    // 分配 4K 视频帧缓冲区
    size_t pixels =
        (size_t)VIDEO_WIDTH * VIDEO_HEIGHT;

    unsigned char *frame = malloc(pixels);

    if (frame == NULL) {
        perror("malloc");
        return EXIT_FAILURE;
    }

    // FFmpeg 解码为 2880x2160 的 4:3 灰度画面
    char command[1024];

    snprintf(
        command,
        sizeof(command),
        "ffmpeg -nostdin -loglevel error "
        "-i bad_apple.mp4 "
        "-vf \"fps=%d,"
        "scale=%d:%d:force_original_aspect_ratio=decrease:flags=lanczos,"
        "pad=%d:%d:(ow-iw)/2:(oh-ih)/2:black,"
        "format=gray\" "
        "-f rawvideo -pix_fmt gray pipe:1",
        FPS,
        VIDEO_WIDTH,
        VIDEO_HEIGHT,
        VIDEO_WIDTH,
        VIDEO_HEIGHT
    );

    FILE *pipe = popen(command, "r");

    if (pipe == NULL) {
        perror("popen");
        free(frame);
        return EXIT_FAILURE;
    }

    // 清屏并隐藏光标
    printf("\033[2J\033[H\033[?25l");
    fflush(stdout);

    struct timespec start = get_time();

    long frame_number = 0;

    // 播放循环
    while (read_frame(pipe, frame, pixels)) {

        wait_until(
            frame_deadline(start, frame_number)
        );

        render_frame(
            frame,
            canvas_width,
            canvas_height,
            video_display_width,
            video_display_height
        );

        frame_number++;
    }

    int status = pclose(pipe);

    // 恢复终端
    printf("\033[0m\033[?25h\033[2J\033[H");
    fflush(stdout);

    free(frame);

    if (status == -1 ||
        !WIFEXITED(status) ||
        WEXITSTATUS(status) != 0) {

        fprintf(stderr, "FFmpeg playback failed.\n");
        return EXIT_FAILURE;
    }

    printf("Bad Apple playback finished!\n");
    printf("Canvas: %d x %d\n",
           CANVAS_WIDTH, CANVAS_HEIGHT);
    printf("Video: %d x %d\n",
           VIDEO_WIDTH, VIDEO_HEIGHT);
    printf("Frame rate: %d FPS\n", FPS);

    return EXIT_SUCCESS;
}