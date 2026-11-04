#include<stdio.h>
int main()
{
	int a[100],i,n,s,l,h,mid;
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
		l=0;
		h=n-1;
		while(l<=h)
		{
		 mid=(l+h)/2;
		 if(s==a[mid])
		 {
		   printf("%d is found at %d position",s,mid+1);
		   break;
        }
		 else if(s>a[mid])
			l=mid+1;
		 else
		
		 	h=mid-1;
		}
		if(l>h)
		{
			printf("%d is not found \n",s);
		}
	}
	return 0;
}
