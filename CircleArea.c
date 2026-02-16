//To find area of a circle
#include<stdio.h>
#define PI 3.141
int main()
{
	float r,area;
	printf("Enter the value of circle radius: ");
	scanf("%f",&r);
	area=PI*r*r;
	printf("Area of circle is = %f",area);
	return 0;
}
