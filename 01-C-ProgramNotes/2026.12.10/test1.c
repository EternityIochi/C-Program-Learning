#include<stdio.h>

int fun(int n)
{
    int i;
    int result = 1;

    for (i = 1; i <= n; i++)
    {
        result *= i;
    }

    return result;
}

int main(void)
{
    double result = 1.0;
    int n = 1;

    printf("请输入求阶乘中的n(1~100): ");
    scanf("%d", &n);

    if (n < 1 || n > 100)
    {
        printf("输入的数据错误！\n");
        return 1;
    }

    result = fun (n);
    printf("%d = %f\n", n, result);

    return 0
}