#include<stdio.h>
int main()
{
	int a,b;
	printf("enter two numbers to perform relational operation\n");
	scanf("%d%d",&a,&b);
	printf("%d<%d=%d\n",a,b,a<b);
	printf("%d>%d=%d\n",a,b,a>b);
	printf("%d<=%d=%d\n",a,b,a<=b);
	printf("%d>=%d=%d\n",a,b,a>=b);
	printf("%d==%d=%d\n",a,b,a==b);
	printf("%d/=%d=%d\n",a,b,a/=b);
	printf("note: the result of the above if \'1\' it is true amd \'0\' it is false");
	return 0;
}

