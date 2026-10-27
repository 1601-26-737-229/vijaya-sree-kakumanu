#include<stdio.h>
int main()
{
	int n;
	printf("enter number of days");
	scanf("%d",&n);
	if(n==366)
	{
		printf("it is a leap year");
	}
	else
	{
		printf("it is not a leap year");
		return 0;
	}
}
