#include<stdio.h>

float getRectArea(float length, float width)
{
    return length * width
}
float getCuboidVolume(float length, float width, float height)
{
    return length * width * height
}

int main(void)
{
    float length = 0, width = 0, height = 0;
    float area = 0, volume = 0;

    printf("请依次输入长度、宽度和高度（如1.0,2.0,3.0）: ");
    scanf("%f,%f,%f", &length, &width, &height);

    area = getRectArea(length, width);
    printf("矩形(长：%f,宽：%f)的面积为：%f\n", length, width,area);

    volume = getCuboidVolume(length, width, height);
    printf("长方体（长：%f，宽：%f，高：%f）的体积为：%f\n", length, width, height, volume);

    return 0;
}