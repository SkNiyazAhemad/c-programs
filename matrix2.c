//write a program to display the matrix(3x3) 
#include<stdio.h>
int main(){
	int i,j,n=1;
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			printf("%d\t",n++);
		}
		printf("\n");
	}
	return 0;
}
