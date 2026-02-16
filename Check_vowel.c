//Enter a charecter and check it vowel or not
#include<stdio.h>
#include<conio.h>
int main(){
	char latter;
	printf("Enter a charecter :  ");
	scanf("%c",&latter);
	switch(latter){
		case 'a':printf("%c is a vowel charecter.",latter);break;
		case 'e':printf("%c is a vowel charecter.",latter);break;
		case 'i':printf("%c is a vowel charecter.",latter);break;
		case 'o':printf("%c is a vowel charecter.",latter);break;
		case 'u':printf("%c is a vowel charecter.",latter);break;
		default:printf("%c is not a vowel charecter.",latter);
	}
	return 0;
}
