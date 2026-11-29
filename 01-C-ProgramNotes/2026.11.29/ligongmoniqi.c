#include<stdio.h>

int main()
{
    int minutes = 0;
    scanf("%d", &minutes);
    if (minutes <= 1)
        printf("秒回!有戏\n");
    else if (minutes <= 10)
        printf("还行，ta可能在忙\n");
    else if (minutes <= 60)
        printf("ta可能还没看到信息……我去打游戏了\n");
    else
        printf("别等了，代码不香吗？\n");

    return 0;
}