#include <stdio.h>

int main(void)
{
    double results[10];
    int i = 0;

    printf("成绩登记录:\n");
    for (i = 0; i < 10; i++)
    {
        printf("请输入第 %d 个学生的成绩: ", i + 1);
        scanf("%lf", &results[i]);
    }

    printf("成绩输出:\n");
    for (i = 0; i < 10; i++)
    {
        printf("第 %d 个学生的成绩为: %.2lf\n", i + 1, results[i]);
    }

    return 0;
}