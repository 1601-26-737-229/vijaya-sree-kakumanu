#include<stdio.h>
#include<stdlib.h>
void bubble_sort(int x[],int n);
int linear_search(int x[],int n, int key);
int main()
{
	int arr[100],n,i,op,s,pos;
	printf("enter size of array:");
	scanf("%d",&n);
	printf("enter array values:");
	for(i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	printf("enter 1 for sorting, 2 for searching, 3 for exit\n");
	scanf("%d",&op);
	switch(op)
	{
		case 1:bubble_sort(arr,n);
		       break;
	    case 2:printf("enter element to search");
	           scanf("%d",&s);
	           pos=linear_search(arr,n,s);
	           if(pos==-1)
	            printf("element not found\n");
	           else
	           printf("element found at %d position\n",pos);
	           break;
	    case 3:exit(0);
	}
	return 0;
}
void bubble_sort(int x[],int n)
{
 int i,j,temp;
 for(i=0;i<n-1;i++)
 {
 	for(j=0;j<n-i-1;j++)
 	{
 	 if(x[j]>x[j+1])
 	  {
 	  	temp=x[j];
 	  	x[j]=x[j+1];
 	  	x[j+1]=temp;
	  }
	}
 }
 printf("the sorted array :");
 for(i=0;i<n;i++)
 {
 	printf("%d\t",x[i]);
 }
}
int linear_search(int x[],int n, int key)
{
	int i;
	for(i=0;i<n;i++)
	{
		if(x[i]==key)
		 return i;
	}
	if(i>=n)
	 return -1;
	else
	 return 0;
}

