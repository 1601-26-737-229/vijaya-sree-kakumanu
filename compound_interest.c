#include<stdio.h>
#include<math.h>
int main()
{
	float principal,rate,time,number,compound_interest;
	printf("enter principal amont\n");
	scanf("%f",&principal);
	printf("enter rate of interest\n");
	scanf("%f",&rate);
	printf("enter time in years\n");
	scanf("%f",&time);
	printf("enter numbers of times amount compounded in a year\n");
	scanf("%f",&number);
	compound_interest=principal*pow(1+rate/number,number*time);
	printf("compound interest =%f\n",compound_interest);
	return 0;
}
