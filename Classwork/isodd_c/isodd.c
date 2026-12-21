#include <stdio.h>

int big(int a)
{
    int d1, d2, d3, b;
    d3 = a % 10;
    a = a / 10;
    d2 = a % 10;
    d1 = a / 10;
    b = (d1 > d2 && d1 > d3) ? d1 : (d2 > d3 ? d2 : d3);
    return b;
}

int sum(int a)
{
    int d1, d2, d3, s;
    d3 = a % 10;
    a = a / 10;
    d2 = a % 10;
    d1 = a / 10;
    s = d1 + d2 + d3;
    return s;
}

int is_odd(int x)
{
    return x & 1;
}

int main()
{
    int x, s, b;
    printf("Enter a 3 digit no:");
    scanf("%d", &x);
    b = big(x);
    s = sum(x);

    printf("biggest=%d\nsum=%d\n", b, s);
    printf("num is %s\n", is_odd(x) ? "odd" : "even");
    return 0;
}
