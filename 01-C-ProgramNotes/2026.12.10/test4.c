#include<stdio.h>

#define N 10

char getGradeLevel(int grade)
{
    if (grade < 0 || grade > 100)
        return 0;
    else if (grade >= 90)
        return 'A';
    else if (grade >= 80)
        return 'B';
    else if (grade >= 70)
        return 'C';
    else if (grade >= 60)
        return 'D';
    else
        return 'E';
}

int main(void)
{
    int gradeMath[N];
    char gradeMathLevel[N];
    int gradeSum = 0;
    int gradeAvg = 0;
    int i = 0;

    for (i = 0; i < N; i++)
    {
        printf("请输入第%d个元素: ", i + 1);
        scanf("%d", &gradeMath[i]);
    }

    for (i = 0; i < N; i++)
    {
        gradeMathLevel[i] = getGradeLevel(gradeMath[i]);
        gradeSum += gradeMath[i];
    }

    gradeAvg = gradeSum / N;

    printf("成绩\t等级\n");
    for (i = 0; i < N; i++)
    {
        printf("%d\t%c\n", gradeMath[i], gradeMathLevel[i]);
    }
    printf("总分：%d,平均分：%d\n", gradeSum, gradeAvg);

    return 0;
}