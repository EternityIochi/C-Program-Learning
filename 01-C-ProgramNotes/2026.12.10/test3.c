#include<stdio.h>

char getGradeLevel(int grade)
{
    if (grade < 0 || grade > 100)
        return '0';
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
    int grade = -1;
    char gradeLevel = '0';

    printf("请输入成绩（1~100）：");
    scanf("%d", &grade);

    gradeLevel = getGradeLevel(grade);
    if (gradeLevel == '0')
        printf("成绩%d不在0~100范围内！\n", grade);
    else
        printf("成绩%d的等级是：%c\n", grade, gradeLevel);

    return 0;
}