#include <stdio.h>

int main()
{
    float results[10];
    int i = 0;
    float max = 0, min = 100;
    float sum = 0, average = 0;

    printf("成绩登记:\n");
    for (i = 0; i < 10; i++)
    {
        printf("请输入第%d个学生的成绩: "， i + 1)；
        scanf("%f", &results[i]);

        if (max < results[i])
        {
            max = results[i];
        }
        if (min > results[i])
        {
            min = results[i];
        }
        sum += results[i];
    }

    average = sum / 10;
    printf("统计如下:\n");
    printf("最高分: %.2f\n", max);
    printf("最低分: %.2f\n", min);
    printf("平均分: %.2f\n", average);

    return 0;
}