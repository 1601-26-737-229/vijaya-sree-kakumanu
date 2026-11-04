#include<stdio.h>
int fact(int n);
int main()
{
	int n ;
	printf("enter a number:");
	scanf("%d",&n);
	printf("the factorial of %d is %d",n,fact(n));
	return 0;
}
int fact(int n)
{
	if(n==1)
	 return 1;
	else 
	 return n*fact(n-1);
}
