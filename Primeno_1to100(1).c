#include<stdio.h>
int main(){
	int i,num=1,temp=0;
	for(i=0;i<100;i++){
		if(num%i==0){
			temp++;
			num++;
		}
		if (temp==0&&num!=1){
			printf("%d is a prime number.",num);
		}
		else{
			printf("%d in not a prime number.",num);
		}
		
	}
	return 0;
}
