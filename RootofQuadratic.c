//write a c program to calculate root of quadratic equation
#include<stdio.h>
#include<math.h>
int main(){
	float a,b,c,root1,root2,dis;
	printf("Enter the value for a = ");
	scanf("%f",&a);
	printf("Enter the value for b = ");
	scanf("%f",&b);
	printf("Enter the value for c = ");
	scanf("%f",&c);
	dis = b*b-4*a*c;
	if(dis>0){
		root1 = -b+sqrt(dis)/2*a;
		root2 = -b-sqrt(dis)/2*a;
		printf("root1=%f and root2=%f , when dis >0",root1,root2);
	}
	else if(dis==0{
		root1=root2=-b/2*a;
		printf("root1=root2=%f , when dis = 0",root1);
	}
	else{
		printf("The root of the equation is imaginary");
	}
	return 0;
}

