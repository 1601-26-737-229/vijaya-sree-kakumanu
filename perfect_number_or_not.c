#include<stdio.h>
int main()
{
	int i,n,sum=0,temp;
	printf("enter n value\n");
	scanf("%d",&n);
	temp=n;
	for(i=1;i<n;i++)
	{
		if(n%i==0)
		{
			sum=sum+i;
		}
	}
	if(sum==n)
	{
		printf("%d is not a perfect number\n");
	}
	else
	{
		printf("%d is not a perfect number\n");
	}
	return 0;
}
