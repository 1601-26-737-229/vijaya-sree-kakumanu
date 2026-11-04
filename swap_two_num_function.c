#include<stdio.h>
void swap( int a,int b)
{
	int temp;
	temp=a;
	a=b;
	b=temp;
	printf("after swapping 1st number =%d\t,2nd number =%d\n",a,b);
}
int main()
{
	int a,b;
	printf("enter two numbers:");
	scanf("%d%d",&a,&b);
	swap(a,b);
	return 0;
}
