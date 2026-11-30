#include<stdio.h>

// int main() {
//     int a = 0;
//     int b = 0;
//     float f = 0.0f;
//     int r = scanf("%d %d %f", &a, &b, &f);

//     printf("a=%d b=%d f=%f\n", a, b, f);
//     printf("r=%d\n", r);
//     return 0;
// }

// int main() {
//     int a = 0;
//     int b = 0;


//     while(scanf("%d %d", &a, &b) == 2)
//     {
//         int c = a + b;
//         printf("%d\n", c);
//     }

//     return 0;
// }

// int main() {
//     int a = 0;
//     int b = 0;

//     while(scanf("%d %d", &a, &b) != EOF) {
//         int c = a + b;
//         printf("%d\n", c);
//     }

//     return 0;
// }


// int main() {
//     char arr[20];
//     scanf("%s", arr);
//     printf("%s\n", arr);

//     return 0;
// }

// int main() {
//     char arr[20];
//     scanf("%[a-z]", &arr);
//     printf("%s\n", arr);

//     return 0;
// }

// int main() {
//     char arr[20];
//     scanf("%[^\n]", &arr);
//     printf("%s\n", arr);

//     return 0;
// }

// int main() {
//     int year = 0;
//     int month = 0;
//     int day = 0;
//     char c1 = 0;
//     char c2 = 0;

//     scanf("%d%*c%d%*c%d", &year, &month, &day);

//     printf("%d %d %d\n", year, month, day);

//     return 0;
// }

// int main() {
//     int a = 0;
//     int b = 2;
//     if (a == 1)
//         if (b == 2)
//             printf("1\n");
//     else
//         printf("2\n");

//     return  0;
// }

// int main() {
//     int a = 0;
//     int b = 2;

//     if (a == 0) {
//         printf("1\n");
//     }
//     else {
//         printf("0\n");
//     }
//     if (b == 0) {
//         printf("3\n");
//     }
//     else {
//         printf("2\n");           //if语句的嵌套&解决else悬空问题
//     }
//     return 0;
// }            //《高质量C++/C编程指南》

//当比较一个变量的值和一个常量的值的时候，建议把常量放在左边

// int main() {
//     int num = 0;
//     if (0 == num) {
//         printf("%s\n", "this is ture!\n");
//     }
//     return 0;
// }

// int main() {
//     int age = 0;
//     scanf("%d", &age);

//     if (age <= 36 && age >= 18) {
//         printf("This guy is younger enough for him to have a try!\n");
//     }
    
//     return 0;
// }

// int main() {
//     int a = 0;
//     int b = 0;
//     int num;
//     scanf("%d %d", &a, &b);

//     if (a > b) {
//         num = a;
//         a = b;
//         b = num;
//         printf("%d<%d", a, b);
//     }
//     else {
//         printf("%d<%d", a, b);
//     }
//     return 0;
// }

// int main()
// {
//     int a;
//     int b;
//     int m;
//     scanf("%d %d", &a, &b);

//     m = (a > b ? a : b);
//     printf("%d\n", m);

//     return 0;
// }

// int main()
// {
//     int a;
//     scanf("%d", &a);

//     switch(a % 3)
//     {
//         case 0:
//             printf("The number has no remainder when divided by 3");
//             break;
//         case 1:
//             printf("The number leaves a remainder of 1 when divided by 3");
//             break;
//         case 2:
//             printf("The number leaves a remainder of 2 when divided by 3");
//             break;
//     }

//     return 0;
// }

// int main(){
//     int day;
//     scanf("%d", &day);
    
//     switch (day){
//         case 1:
//             printf("星期 1\n");
//             break;
//         case 2:
//             printf("星期 2\n");
//             break;
//         case 3:
//             printf("星期 3\n");
//             break;
//         case 4:
//             printf("星期 4\n");
//             break;
//         case 5:
//             printf("星期 5\n");
//             break;
//         case 6:
//             printf("星期 6\n");
//             break;
//         case 7:
//             printf("星期日\n");
//             break;
//         default:
//             printf("请输入1~7的数字!\n");
//             break;
//     }


//     return 0;
// }

//switch表达式必须包含整型
//case 后面也必须是整形且为常量

