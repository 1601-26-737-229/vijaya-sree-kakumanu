#include <stdio.h>

int mult(int a, int b)
{
    if (b == 0)
        return 0;
    else if (b > 0 && a > 0)
        return a + mult(a, b - 1);
}

int main()
{
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("The product of %d and %d is %d", a, b, mult(a, b));
    return 0;
}
