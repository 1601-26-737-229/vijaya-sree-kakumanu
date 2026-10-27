#include<stdio.h>
int main()
{
	int i,n,rev=0,rem,original;
	printf("enter n value\n");
	scanf("%d",&n);
	for(i=n;n>0;n=n/10)
	{
		rem=n%10;
		rev=rev*10+rem;
	}
	if(original==rev)
	{
		printf("%d is a palindrome number\n",original);
	}
	else
	{
		printf("%d is not a palindrome number\n",original);
	}
	return 0;
}
