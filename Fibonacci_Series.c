//To print fibonacci series upto a given number
#include<stdio.h>
#include<conio.h>
int main(){
	int num , a = 0 , b = 1 , c ;
	printf("Enter the number of terms: ");
	scanf("%d",&num);
	printf("Fibonacci series will be : \n");
	printf("%d\n",a);
	printf("%d\n",b);
	c=a+b;
	while(c<=num){
		printf("%d\n",c);
		a=b;
		b=c;
		c=a+b;
	}
//	do{
//		printf("%d\n",c);
//		a=b;
//		b=c;
//		c=a+b;
//	}while(c<=num);
	getch();
	return 0;
}
