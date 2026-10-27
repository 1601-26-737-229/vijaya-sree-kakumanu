#include<stdio.h>
int main()
{
    int a,b;
    float c;
    printf("enter two numbers:\n");
    scanf("%d%d",&a,&b);
    printf("addition of a and b= %d\n",a+b);
    printf("subtraction of a and b =%d\n",a-b);
    printf("multiplication  of a and b= %d\n",a*b);
    c=(float)(a/b);
    printf("division of a and b =%d\n",c);
    print("modulus of a and b =%d\n",a%b);
    return 0;
}

