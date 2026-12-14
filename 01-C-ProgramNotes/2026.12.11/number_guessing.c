#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void menu(void)
{
    printf("\n===== 猜数字游戏 =====\n");
    printf("1. 开始游戏\n0. 退出游戏\n请选择 > ");
}

// 玩一局。返回 1 表示回到菜单，返回 0 表示退出程序。
int game(void)
{
    const int max_wrong = 5;
    int wrong = 0;
    int answer = rand() % 100 + 1;  // 随机生成 1 到 100 之间的整数。

    printf("请猜一个 1 到 100 之间的整数，猜错 %d 次后游戏结束。\n", max_wrong);

    // 每局只记录一次起点。把它放在循环外，才能累计整局用时。
    time_t start = time(NULL);
    while (wrong < max_wrong)
    {
        int guess;
        printf("请输入你的猜测 > ");
        if (scanf("%d", &guess) != 1)
            return 0;

        // 输入完成后再读时间，把思考和输入的时间也算进去。
        time_t now = time(NULL);
        double elapsed = difftime(now, start);
        printf("本局已用时 %.0f 秒。", elapsed);

        // 先判断是否猜对，保证第 5 次猜对仍然算赢。
        if (guess == answer)
        {
            printf("恭喜你，猜对了！\n");
            return 1;
        }

        wrong++;
        if (guess < answer)
            printf("猜小了。");
        else
            printf("猜大了。");

        if (wrong < max_wrong)
            printf("还可以猜 %d 次。\n", max_wrong - wrong);
    }

    printf("已猜错 %d 次，正确答案是 %d，游戏结束。\n", max_wrong, answer);
    return 0;
}

int main(void)
{
    // 程序启动时设置一次随机数种子，之后每局调用 rand() 生成新答案。
    srand((unsigned int)time(NULL));

    while (1)
    {
        int choice;
        menu();
        if (scanf("%d", &choice) != 1)
            return 0;

        if (choice == 0)
        {
            printf("游戏结束。\n");
            return 0;
        }
        if (choice == 1)
        {
            // 猜错达到上限时，直接结束 main，避免再次显示菜单。
            if (!game())
                return 0;
        }
        else
        {
            printf("请选择 1 或 0。\n");
        }
    }
}
