#include<stdio.h>
int main()
{
	int n,rem, sum=0;
	printf("enter n value\n");
	scanf("%d",&n);
	while(n>0)
	{
		rem=n%10;
		sum=sum+(rem*rem*rem);
		n=n/10;
	}
	if(sum==n)
	{
		printf("it is an armstrong number\n");
	}
	else
	{
		printf("it is not an armstrong number\n");
	}
	return 0;
}
