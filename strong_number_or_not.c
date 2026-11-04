#include<stdio.h>
int fact(int x);
int strong(int x);
int main()
{
	int n;
	printf("enter n value to check :");
	scanf("%d",&n);
	if(strong(n==1))
	 printf("%d is a strong number",n);
	else
	 printf("%d is not a strong number");
	return 0;
}
int strong(int x)
{
	int rem,sum=0; 
	int y=x;
	while(x>0)
	{
		rem=x%10;
		sum=sum+fact(rem);
		x=x/10;
    }
    if(y==sum)
     return 1;
    else
     return 0;
}
int fact(int n)
{
	int i,fact=1;
	for(i=0;i<=n;i++)
	{
		fact=fact*i;
	}
	return fact;
}
