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
}