#include<stdio.h>
int main()
{
	int a,b,c;
	printf("enter a,b,c values");
	scanf("%d%d%d",&a,&b,&c);
	if((a==b)&&(b==c)&&(c==a))
	{
		printf("equilateral triangle");
	}
	else if((a==b)||(b==c)||(c==a))
	{
		printf("isoceles triangle");
	}
	else
	{
		printf("scalene triangle");
	    return 0;
	}
}
