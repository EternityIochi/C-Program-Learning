#include<stdio.h>

int main() {
    int a;
    int b;
    int c;
    int num;
    scanf("%d %d %d", &a, &b, &c);

    if (a > b) {
        num = a;
        a = b;
        b = num;
    }
    if (a > c) {
        num = a;
        a = c;
        c = num;
    }
    if (b > c) {
        num = b;
        b = c;
        c = num;
    }

    printf("%d %d %d", a, b, c);
    return 0;
}