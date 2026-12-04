#include <stdio.h>

int main(void)
{
    int a[10];                   /* 保存 10 个整数 */
    int i, j, min, temp;

    printf("请输入10个整数：\n");
    for (i = 0; i < 10; i++)
        scanf("%d", &a[i]);

    /* 选择法排序：共进行 9 轮 */
    for (i = 0; i < 9; i++)
    {
        min = i;                 /* 假设本轮最小元素的下标为 i */
        for (j = i + 1; j < 10; j++)
        {
            if (a[min] > a[j])   /* 找到更小的元素，记下它的下标 */
                min = j;
        }
        if (min != i)            /* 最小元素不在 i 位置时才交换 */
        {
            temp = a[min];
            a[min] = a[i];
            a[i] = temp;
        }
    }

    printf("排序后的结果：\n");
    for (i = 0; i < 10; i++)
        printf("%d ", a[i]);
    printf("\n");

    return 0;
}
