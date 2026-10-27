#include<stdio.h>
int main()
{
	int a[100],n,i,sum=0;
	printf("enter size",a[i]);
	scanf("%d",&n);
	printf("enter %d elements\n",n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++)
	{
		sum=sum+a[i];
	}
    printf("%d",sum);
    return 0;
}
