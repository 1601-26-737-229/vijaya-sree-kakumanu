#include<stdio.h>
int main()
{
	int n,i;
	printf("enter n:");
	scanf("%d",&n);
	for(i=2;i<=n;i=i+2)
	{
		if(i%2==0)
		printf("%d",i);
	}
	return 0;
}
