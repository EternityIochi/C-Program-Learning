int main()
{
    int a;
    int b;
    int m;
    scanf("%d %d", &a, &b);

    m = (a > b ? a : b);
    printf("%d\n", m);

    return 0;
}