#include <stdio.h>

// int main() {
//     int i = 1;
//     for (i = 1; i <= 10; i++) {
//         printf("%d\n", i);
//     }

//     return 0;
// }

// int main() {
//     int i = 1;
//     while (i <= 10) {
//         printf("%d ", i);
//         i += 1; 
//     }

//     return 0;
// }

// int main() {
//     for (; ; ) {
//         printf("Hello, World!\n");
//     }

//     return 0;
// }        //死循环

// int main() {
//     int a = 0;
//     int b = 0;
//     for (b = 0, a = 10; b < a; b++, a--) 
//     {
//         printf("%d %d", b, a);
//     }

//     return 0;
// }

// int main() {
    // int a = 1;
    // int b = 1;
    // int c = (b = 4, a = b + 10, b = a + 1);
    // printf("%d %d %d", a, b, c);
    // return 0;

    // if ( a = b + 1, c = a / 2, d > 0) // 逗号表达式

// }

// int main() {
//     int i;
//     int sum;
//     for (i = 1; i % 3 == 0 && i <= 100; i++) {
//         sum += i;
//     }
//     printf("%d", sum);
//     return 0;
// }

// int main() {
//     int i = 0;
//     int sum = 0;
//     for (i = 1; i <= 100; i++) {
//         if (i % 3 == 0) {
//             sum += i;
//         }
//     }
//     printf("%d", sum);
//     return 0;

// }

// int main() {
//     int i;
//     int sum;
//     for (i = 3; i <= 100; i += 3)
//     {
//         sum += i;
//     }
//     printf("%d", sum);
//     return 0;
// }

// int main() {
//     double money = 10000;
//     int year = 0;
//     for (year = 1; year <= 5; year++)
//     {
//         money = money * 1.05;
//         printf("第%d年后，存款为%.2f\n", year, money);
//     }

//     return 0;
// }

// int main() {
//     int i = 1;
//     do 
//     {
//         printf("%d", i);
//         i++;
//     }   while (i <= 10);

//     return 0;
// }

// int main() {
//     int i;
//     scanf("%d", &i);

//     int cnt = 0;
//     do{
//         cnt++;
//         i /= 10;
//     }   while(i);

//     printf("%d\n", cnt);

//     return 0;
// }

// int main()
// {
//     int n = 0;
//     do
//     {
//         scanf("%d",&n);
//         if (n <= 0)
//             printf("\a请输入0或正整数\n")
//     }
//     while (n <= 0);

//     int cnt = 0;
//     do
//     {
//         cnt++;
//         n /= 10;
//     }
//     while (n)
//     printf("%d\n", cnt);
//     return 0;

// }

// int main()
// {
//     int i = 1;
//     while(i <= 10)
//     {
//         i++;
//         if (5 == i)
//             continue;
//         printf("%d ", i);
//     }
//     return 0;
// }

// int main()
// {
//     int i = 1;
//     for (i;i <= 10;i++;) {
//         if (i == 5)
//             continue;
//         printf("%d", i);
//     }

//     return  0;
// }

// int main() {
//     int i = 1;
//     do
//     {   
//         i++;
//         if (i == 5)
//             continue;
//         printf("%d ", i);
//     }   while(i <= 10);
//     return 0;
// }
// int main() {
//     int i = 0;
//     for ( i = 101; i <= 200 ; i += 2) {
//         int j = 0;
//         int flag = 0;
//         for ( j = 2; j <= i-1; j++) {
//             if (i % j == 0) {
//                 flag = 1;
//                 break;
//             }
//         }
//         if (flag == 0)
//             printf("%d ", i);
//     }
//     return 0;
// }