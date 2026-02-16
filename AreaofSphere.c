//lets find out the area of sphere
#include<stdio.h>
#define PI 3.141
int main()
{
	float r,area;
	printf("lets find out the area of sphere\n");
	printf("Enter the value of radius : ");
	scanf("%f",&r);
	area = 4*PI*r*r;
	printf("So the area of sphere is : %f",area);
	return 0;
}
