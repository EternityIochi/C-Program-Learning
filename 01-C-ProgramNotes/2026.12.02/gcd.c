#include<stdio.h>  //Euclidean algorithm is used to find the greatest common divisor of two numbers.

int main() {
    int a, b;
    while(scanf("%d %d", &a, &b) != EOF) {
        int c = a % b;
        while (c != 0) {
            a = b;
            b = c;
            c = a % b;
        }
        printf("%d\n", b);
    }
    return 0;
}       //辗转相除法，两数相除，取商作除数，若余数为零，则最大共约数为该被除数