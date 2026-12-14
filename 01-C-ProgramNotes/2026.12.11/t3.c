#include<stdio.h>
#include<stdlib.h>
#include<time.h>

// 返回 1 表示猜对后回到菜单，返回 0 表示退出整个程序。
int game(void)
{
    const int max_wrong = 5;
    int wrong = 0;  // 每局开始时，猜错次数清零。
    int r = rand() % 100 + 1;
    int guess = 0;
    while (wrong < max_wrong)
    {
        printf("请猜一个数字(1-100):>");
        if (scanf("%d", &guess) != 1)
            return 0;

        if (guess == r)
        {
            printf("恭喜你,猜对了\n");
            return 1;
        }

        // 只有猜错才计数，所以第 5 次猜对仍然算赢。
        wrong++;
        if (guess < r)
            printf("猜小了\n");
        else
            printf("猜大了\n");
    }

    printf("已猜错 %d 次，正确答案是 %d，游戏结束。\n", max_wrong, r);
    return 0;
}

void menu()
{
    printf("******************************************\n");
    printf("*****************1.play*******************\n");
    printf("*****************0.exit*******************\n");
    printf("******************************************\n");
}

int main()
{
    int input = 0;
    srand((unsigned int)time(NULL));
    do
    {
        menu();
        printf("请选择:>");
        if (scanf("%d", &input) != 1)
            return 0;
        switch(input)
        {
            case 1:
                // 猜错达到上限时，从 main 直接退出，避免再次显示菜单。
                if (!game())
                    return 0;
                break;
            case 0:
                printf("游戏结束\n");
                break;
            default:
                printf("选择错误，重新选择\n");
                break;
        }
    } while (input);
    return 0;
    
}