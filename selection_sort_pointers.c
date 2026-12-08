#include<stdio.h>
int main()
{
	int n,i,j,a[100],*p,min,temp;
	p=a;
	printf("enter size:");
	scanf("%d",&n);
	printf("enter array values:");
	for(i=0;i<n;i++)
	{
		scanf("%d",p+i);
	}
	for(i=0;i<n-1;i++)
	{
		min=i;
		for(j=i+1;j<n;j++)
		{
			if(*(p+j)<*(p+min))
			min=j;
		}
	}
	if(i!=min)
	{
		temp=*(p+min);
		*(p+min)=*(p+i);
		*(p+i)=temp;
	}
	printf("the sorted array:");
	for(i=0;i<n;i++)
	{
		printf("%d\t",*(p+i));
	}
	return  0;
}
