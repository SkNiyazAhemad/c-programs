//write a program to display the matrix(3x3) location
#include<stdio.h>
int main(){
	int i,j;
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			printf("%d%d\t",i,j);
		}
		printf("\n");
	}
	return 0;
}
