//write a c progarm to chack a given number prime or not
#include<stdio.h>
int main(){
	int i,num,temp=0;
	printf("Enter any number to check for prime: ");
	scanf("%d",&num);
	for(i=2;i<=num/2;i++){
		if(num%i==0){
			temp++;
			break;
		}
	}
	if (temp==0&&num!=1){
		printf("%d is a prime number.",num);
	}
	else{
		printf("%d in not a prime number.");
	}
}
