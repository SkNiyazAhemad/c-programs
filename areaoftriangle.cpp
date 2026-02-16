//To find area of a Triangle
#include<stdio.h>
#define half 1/2
int main()
{
	float b,h,area;
	printf("Enter the value of triangle base: ");
	scanf("%f",&b);
	printf("Enter the value of triangle height: ");
	scanf("%f",&h);
	area=half*b*h;
	printf("the area of triangle is: ");
	return 0;
}
