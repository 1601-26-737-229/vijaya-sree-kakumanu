#include<stdio.h>
int main()
{
	float principal,rate,time,simple_interest;
	printf("enter principal amount\n");
	scanf("%f",&principal);
	printf("enter rate of interest\n");
	scanf("%f",&rate);
	printf(" enter time in years\n");
	scanf("%f",&time);
	simple_interest=(principal*rate*time)/100;
	printf("simple interest=%f\n",simple_interest);
	return 0;
}
