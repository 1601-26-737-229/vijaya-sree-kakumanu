#include<stdio.h>
int main()
{
	int a[100],n,i;
	printf("enter  size:\n",n);
	scanf("%d",&n);
	printf("enter %d elements:\n",n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++)
	{
		if(i%2==0)
		{
			printf(" %d\t",a[i]);
		}
	}
	for(i=0;i<n;i++)
	{
		if(i%2!=0)
		{
			printf("%d\t",a[i]);
		}
	}
	return 0;
}
