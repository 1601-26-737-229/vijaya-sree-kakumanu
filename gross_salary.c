#include<stdio.h>
int main()
{
	float basic,hra,dra,gross;
	printf("enter basic salary\n");
	scanf("%f",&basic);
	hra=basic*20/100;
	dra=basic*10/100;
	gross=basic+hra+dra;
	printf("gross salary=%f\n",gross);
	return 0;
}
