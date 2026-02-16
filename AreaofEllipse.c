//lets find out the area of ellipse
#include<stdio.h>
#define PI 3.141
int main()
{
	float a,b,area;
	printf("Enter the value of a : ");
	scanf("%f",&a);
	printf("Enter the value of b : ");
	scanf("%f",&b);
	area = PI*a*b;
	printf("So the area of Ellipse is : %f",area);
	return 0;
}
