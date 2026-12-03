#include<stdio.h>

int main() {
    int a = 3;
    int b = 3;
    switch ( a % 2 ) {
        case 1:
            switch (b) {
                case 1:
                    printf("first");
                case 2:
                    printf("second");
                default:
                    printf("hello");
            }
        case 2:
            printf("third");

    }

    return 0;
}