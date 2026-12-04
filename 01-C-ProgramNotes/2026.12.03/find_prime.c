#include <stdio.h>

int main()
{
    int i;
    for (i = 100 ; i <= 200; i++) {
        //判断i是否为素数
        //循环产生2~i-1之间的数字
        int j = 0;
        int flag = 0;

        for ( j = 2; j <= i-1 ; j++) {
            if (i % j == 0)
            {
                flag = 1;
                break;
            }
        }
        if (flag == 0)
            printf("%d ", i);
    }

    return 0;
}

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
// }        //优化版本  

int main() {
    
}