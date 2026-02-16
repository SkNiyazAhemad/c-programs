//Enter two positive interger and find GCD and LCM
#include<stdio.h>
#include<conio.h>
int main(){
	int num1 , num2,gcd,lcm,rem,nume,deno;
	printf("Enter two number : ");
	scanf("%d%d",&num1,&num2);
	nume=(num1>num2)?num1:num2;
	deno=(num1<num2)?num1:num2;
	rem=nume%deno;
	while(rem!=0){
		nume=deno;
		deno=rem;
		rem=nume%deno;
	}
	gcd=deno;
	lcm=num1*num2/gcd;
	printf("GCD = %d\n",gcd);
	printf("LCM = %d\n",lcm);
	getch();
	return 0;
}
