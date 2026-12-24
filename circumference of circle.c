#include<stdio.h>
int main()
{
	float radius,circumference;
	float pi=3.14;
	printf("enter a radius");
	scanf("%f",&radius);
	circumference=2*pi*radius;
	printf("circumferencr of circle=%f",circumference);
	return 0;
}
