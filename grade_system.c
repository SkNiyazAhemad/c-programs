//Enter the mark to display grade
#include<stdio.h>
#include<conio.h>
int main(){
	int mark,rem;
//	char grade;
	printf("Enter your mark: ");
	scanf("%d",&mark);
//	if(mark<=100 && mark>=91){
//		grade='o';
//	}
//	else if(mark<=90 && mark>=81){
//		grade='e';
//	}
//	else if(mark<=80 && mark>=71){
//		grade='a';
//	}
//	else if(mark<=70 && mark>=61){
//		grade='b';
//	}
//	else if(mark<=60 && mark>=51){
//		grade='c';
//	}
	rem=mark/10;
	switch(rem){
		case 9:printf("your grade is O ");break;
		case 8:printf("your grade is E ");break;
		case 7:printf("your grade is A ");break;
		case 6:printf("your grade is B ");break;
		case 5:printf("your grade is C ");break;
		default:printf("Sorry you are Fail");
	}
	return 0;
}
