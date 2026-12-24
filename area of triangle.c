#include<stdio.h>
int main()
{
	float base,height,area;
	printf("enter a base");
	scanf("%f",&base);
	printf("enter a height");
	scanf("%f",&height);
	area=0.5*base*height;
	printf("area of triangle=%2f",area);
	return 0;
}
