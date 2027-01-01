#include <stdio.h>
int main()
{
	float basic_salary,DA,HRA,gross_salary;
	
	printf("Enter your salary:");
	scanf("%f",&basic_salary);
	
	DA= basic_salary*40/100;
	HRA= basic_salary*20/100;
	
	gross_salary= basic_salary+DA+HRA;
	
	printf("This is your DEARNESS ALLOWENCE:%2f\n",DA);
	
	printf("This is your HOME RENT:%2f\n",HRA);
	
	printf("Thus is your gross_salary:%2f\n",gross_salary);
	
	return 0;
}
