#include<stdio.h>
int main()
{
	int i,j,temp,n,a[100],*p;
	p=a;
	printf("enter size:");
	scanf("%d",&n);
	printf("enter array values:");
	for(i=0;i<n;i++)
	{
		scanf("%d",(p+i));		
	}
	for(i=0;i<n-1;i++)
	{
		for(j=0;j<n-1;j++)
		{
			if(*(p+j)>*(p+j+1))
			{
				temp=*(p+j);
				*(p+j)=*(p+j+1);
				*(p+j+1)=temp;
			}
		}
	}
	printf("the selected array:");
	for(i=0;i<n;i++)
	{
		printf("%d\t",*(p+i));
	}
	return 0;
}
