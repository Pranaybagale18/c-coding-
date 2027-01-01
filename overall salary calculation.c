#include <stdio.h>
int main()
{
	float basic_salary,da,hra,gross_salary;
	
	printf("Enter your salary:");
	scanf("%f",&basic_salary);
	
	da= basic_salary*40/100;
	hra= basic_salary*20/100;
	
	gross_salary= basic_salary+da+hra;
	
	printf("This is your dearness allowance:%2f\n",da);
	
	printf("This is your home rent allowance:%2f\n",hra);
	
	printf("Thus is your gross_salary:%2f\n",gross_salary);
	
	return 0;
}
