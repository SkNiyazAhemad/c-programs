//lets find out the area of cylinder
#include<stdio.h>
#define PI 3.141
int main()
{
	float r,h,area;
	printf("Enter the value of radius : ");
	scanf("%f",&r);
	printf("Enter the value of height : ");
	scanf("%f",&h);
	area = 2*PI*r*(r+h);
	printf("So the area of Cylinder is : %f",area);
	return 0;
}
