#include<stdio.h>
int main()
{
	int n;
	printf("enter percentage \n");
	scanf("%d",&n);	
	if(n>=85)
	    {
	  	printf("A grade");
		}
		else if(n>=75&&n<85)
		{
			printf("B grade");
		}
		else if(n>=65 && n<75)
		{
			printf("C grade");
		}
		else if(n>=55&&n<65)
		{
			printf("D grade");
		}
		else if(n>=45&&n<55)
		{
			printf("E grade");
		}
		else
		{
			printf("fail");
		return 0;
		}	
}
