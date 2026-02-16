#include<stdio.h>
int main(){
	int a,b,sum,sub,mul;
	printf("Enter the value of a = ");
	scanf("%d",&a);
	printf("Enter the value of b = ");
	scanf("%d",&b);
	sum=a+b;
	sub=a-b;
	mul=a*b;
	printf("sum=%d,sub=%d,mul=%d",sum,sub,mul);
	return 0;
}
