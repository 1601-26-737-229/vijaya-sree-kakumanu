#include<stdio.h>
int main()
{
	int a[100],i,n,*p,key;
	p=a;
	printf("enter no :of array values:");
	scanf("%d",&n);
	printf("enter array values :\n");
	for(i=0;i<n;i++)
	{
		scanf("%d",p+i);
	}
	printf("enter key search element:");
	scanf("%d",&key);
	for(i=0;i<n;i++)
	{
		if(*(p+i)==key)
		{
			printf("element %d is found at %d position",key,i);
			break;
		}
	}
	if(i>=n)
	{
		printf("element not found");
		return 0;
	}
}
