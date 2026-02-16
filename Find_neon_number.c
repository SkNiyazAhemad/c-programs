//Enter a number to check neon number 
#include<stdio.h>
#include<conio.h>
int main(){
	int n,sqr,rem,sum=0;
	printf("Enter a positive number: ");
	scanf("%d",&n);
	sqr=n*n;
	while(sqr!=0){
		rem=sqr%10;
		sum=sum+rem;
		sqr=sqr/10;
	}
	if(sum==n){
		printf("%d is a neon number.",n);
	}
	else{
		printf("%d is not a neon number.",n);
	}
	return 0;
	
}
