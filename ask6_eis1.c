#include <stdio.h>

int main(void)
{
    int *x, a, b;

    x = &a;
    a = 10;
    b = 8;
    *x = b;
    b = 9;
    printf("%d", *x);
}