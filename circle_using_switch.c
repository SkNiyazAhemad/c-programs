#include<stdio.h>
#include<conio.h>
int main(){
	int radius;
	char w;
	printf("Enter the value of the radius: ");
	scanf("%d",&radius);
	printf("So(for area press a,for circumference press c,for diameter press d)\nNow tell me what you want:");
	scanf("%c",&w);
	getch();
	switch(w){
		case'a':printf("Area of the circle is : %d",3.141*radius*radius);break;
		case'd':printf("diameter of the circle is : %d",radius*2);break;
		case'c':printf("circumference of the circle is : %d",3.141*radius*2);break;
		default:printf("worng input!!!");
	}
	getch();
	return 0;
}
