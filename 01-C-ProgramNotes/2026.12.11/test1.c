#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void game() {
    int guess = 0;
    int r = rand() % 100 + 1;
    while(1) {
        printf("猜字游戏<:");
        scanf("%d", &guess);
        if(guess < r) {
            printf("猜小了\n");
        }
        else if(guess > r) {
            printf("猜大了\n");
        }
        else {
            printf("猜对了，游戏结束!\n");
            break;
        }
    }
}

void menu() {
    printf("******************************************\n");
    printf("********************1.play****************\n");
    printf("********************2.exit****************\n");
    printf("******************************************\n");
}

int main() {
    srand((unsigned int)time(NULL));
    int input = 0;
    do {
        menu();
        printf("请选择>: ");
        scanf("%d", &input);
        switch(input) {
            case 1:
                game();
                break;
            case 2:
                printf("退出游戏成功！\n");
                break;
            default:
                printf("输入错误，请重新选择!\n");
        }
    }while(input != 0 && input != 2);
    return 0;
}