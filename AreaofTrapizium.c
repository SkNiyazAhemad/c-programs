//to find the area of Trapizium
#include<stdio.h>
#define half 0.5
int main(){
	float a,b,h,area;
	printf("Lets find out the area of trapizium\n");
	printf("Enter the value of a = ");
	scanf("%f",&a);
	printf("Enter the value of b = ");
	scanf("%f",&b);
	printf("Enter the value of height of trapizium: ");
	scanf("%f",&h);
	area = half*(a-b)*h;
	printf ("The area of trapizium is : %f",area);
	return 0;
}
