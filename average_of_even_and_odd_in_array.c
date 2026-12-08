#include <stdio.h>
#include <math.h>

int Armstrong(int n);

int main()
{
    int x;
    printf(" enter a number \n");
    scanf("%d", &x);
    if (Armstrong(x) == 1)
        printf("%d is armstrong number\n", x);
    else
        printf("%d is not an armstrong number\n", x);
    return 0;
}

int Armstrong(int n)
{
    int sum = 0, rem,c=0;
    int y = n;
    int k = n;
    
    while (n != 0)
    {
        n = n / 10;
        c++;                                                                                                                                                                                                                                                                                c++;
    }
    while (y != 0)
    {
        rem = y % 10;
        sum = sum + pow(rem, c);
        y = y / 10;
    }
    if (sum == k)
        return 1;
    else
        return -1;
}
