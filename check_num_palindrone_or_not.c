//TO check the number is palindrone or not
#include<stdio.h>
int main(){
	int n,reversed = 0,reminder,o;
	printf("Enter the number to be chack palindrone: ");
	scanf("%d",&n);
	o=n;
	while(n != 0)
	{
		reminder = n%10;
		reversed = reversed * 10 + reminder;
		n = n/10;
	}
	if(o == reversed){
		printf("%d is palindrone",o);
	}
	else{
		printf("%d is not palindrone",o);
	}
	return 0;
}
