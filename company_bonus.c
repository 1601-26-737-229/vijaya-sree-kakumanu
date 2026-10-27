#include<stdio.h>
int main()
{
	float salary,bonus,total;
	printf("enter salary\n");
	scanf("%f",&salary);
	bonus=salary*10/100;
	total=salary+bonus;
	printf("bonus=%f\n",bonus);
	printf("total salary=%f\n",total);
	return 0;
}
