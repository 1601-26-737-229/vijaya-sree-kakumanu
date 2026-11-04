#include<stdio.h>
int main()
{
	int a[100],i,n,s;
	printf("enter no of array values\n");
	scanf("%d",&n);
	printf("enter %d elements to array\n",n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("enter key value to search\n");
	scanf("%d",&s);
	for(i=0;i<n;i++)
	{

	if(s==a[i])
	{
		printf("%d is found at %d position\n",s,i);
		break;
	}
  }
	if(i==n)
	{
		printf("%d is not found \n",s);
	}    
	return 0;
}
