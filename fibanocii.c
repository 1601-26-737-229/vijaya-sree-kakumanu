#include<stdio.h>
int main()
{
	int i,n,F,S,T;
	printf("enter n value\n");
	scanf("%d",&n);
	F=0;
	S=1;
	printf("%d\t%d\t",F,S);
	for(i=1;i<=n;i++)
	{
		T=F+S;
		F=S;
		S=T;
	printf("%d",S);
    }
    return 0;
}
