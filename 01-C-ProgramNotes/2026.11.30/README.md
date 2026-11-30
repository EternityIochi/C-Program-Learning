# 2.scanf函数用法

## 2.1 基本用法:
例如：

        #include<stdio.h>

        int main() {
        int i = 0;
        int j = 0;
        float x = 0.0;
        float y = 0.0;

        scanf("%d%d%f%f", &i, &j, &x, &y);

        printf("i = %d\n", i);
        printf("j = %d\n", j);
        printf("x = %f\n", x);
        printf("y = %f\n", y);

        return 0;
    }
使用取地址符`&`+变量的形式可以将输入的数据存缓存，等按下回车键后，按照占位符对缓存进行解读。  
解读用户输入时，会从上一次解读遗留的第一个字符开始，直到读完缓存，或者遇到第一个不符合条件的字符为止  
<mark>scanf函数的语法与prinf函数类似

## 






























<mark>多个关系运算符不适合连着使用！