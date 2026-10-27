#include<stdio.h>
int main()
{
	int n,i,c;
	printf("enter a value");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		if(n%i==0)
		{
		   c++;
       	}
	}
	if(c==2)
	{
		printf("%d is a prime",n);
		return 0;
	}
	else
	{
		printf("%d is not a prime",n);
	}
	
	
}
