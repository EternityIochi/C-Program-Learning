#include<stdio.h>


int main()
{
    int sumprice = 0;
    scanf("%d", &sumprice);

    int a = sumprice - 15;
    int b = sumprice - 8;
    int c = sumprice - 5;

    if (sumprice >= 50)
        printf("After the preferential event of our store,you need to pay:%d\n", a);
    else if (sumprice >= 30)
        printf("After the preferential event of our store,you need to pay:%d", b);
    else if (sumprice >= 20)
        printf("After the preferential event of our store,you need to pay:%d", c);
    else
        printf("That's a pity!You don't meet our preferential politicies.So you should pay as the original price:%d", sumprice);
    
    return 0;
}