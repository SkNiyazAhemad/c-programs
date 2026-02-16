//lets find out the area of hemisphere
#include<stdio.h>
#define PI 3.141
int main()
{
	float r,area;
	printf("lets find out the area of hemisphere\n");
	printf("Enter the value of radius : ");
	scanf("%f",&r);
	area = 3*PI*r*r;
	printf("So the area of hemisphere is : %f",area);
	return 0;
}
