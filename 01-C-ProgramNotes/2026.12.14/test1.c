#include<stdio.h>
#include<string.h>

int main() {
    char arr1[] = "abc";
    char arr2[] = { 'a', 'b', 'c', };  //\0的重要性

    printf("%zu\n", sizeof(arr1));
    printf("%zu\n", sizeof(arr2));

    return 0;
}