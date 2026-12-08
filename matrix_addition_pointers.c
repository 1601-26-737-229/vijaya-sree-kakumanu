#include<stdio.h>
int main()
{
	int r1,r2,c1,c2,a[10][10],b[10][10],c[10][10],i,j,k;
	printf("enter size of matrices:");
	scanf("%d%d%d%d",&r1,&c1,&r2,&c2);
	if(r2=c1)
	{
		int (*p)[c1],(*q)[c2],(*r)[c2];
		p=a;
		q=b;
		r=c;
	printf("enter a matrix values:");
	for(i=0;i<r1;i++)
	{
		for(j=0;j<c1;j++)
		{
			scanf("%d",(*(p+i)+j));
		}
	}
	printf("enter b matrix value:");
	for(i=0;i<r2;i++)
	{
		for(j=0;j<c2;j++)
		{
			scanf("%d",(*(q+i)+j));
		}
	}
	for(i=0;i<r1;i++)
	{
		for(j=0;j<c2;j++)
		{
			*(*(r+i)+j)=0;
			for(k=0;k<c1;k++)
			{
				*(*(r+i)+j)+=(*(*(p+i)+k) * (*(*(q+k)+j)));	
			}
		}
	}
	for(i=0;i<r1;i++)
	{
		for(j=0;j<c2;j++)
		{
			printf("%3d",*(*(r+i)+j));
		}
	}
    }
	else
	 printf("try with other size matrices");
	 return 0;
}
