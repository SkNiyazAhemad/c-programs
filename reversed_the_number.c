//TO revesered the enter number
#include<stdio.h>
int main(){
	int n,reversed = 0,reminder,o;
	printf("Enter the number to be reversed: ");
	scanf("%d",&n);
	o = n;
	while(n != 0)
	{
		reminder = n%10;
		reversed = reversed * 10 + reminder;
		n = n/10;
	}
	printf("%d reversed number is %d .",o,reversed);
	return 0;
}

