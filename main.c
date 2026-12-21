#include <stdio.h>

int f(int a, int b)
{
    if (b == 0 || b == a) return 1;
    return f(a - 1, b - 1) + f(a - 1, b);
}

int main(void)
{
    int x, y;
    if (scanf("%d %d", &x, &y) != 2) return 0;
    printf("%d\n", f(x, y));
    return 0;
}
