//calculator
#include<stdio.h>

int main(){
    int a,b;
    char opretion;
    char start = 1;

    while(start){
        printf ("what opretion you want: ");
        scanf(" %c",&opretion);

        printf("what is your first oprand :");
        scanf("%d",&a);

        printf("what is your second oprand :");
        scanf("%d",&b);

        switch(opretion){
            case '+':{
                int sum=a+b;
                printf("sum is:%d\n",sum);
                break;
            }

            case '-':{
                int sub=a-b;
                printf("sub is:%d\n",sub);
                break;
            }

            case '*':{
                int mul=a*b;
                printf("mul is:%d\n",mul);
                break;
            }

            case '/':{
                int div=a/b;
                printf("div is:%d\n",div);
                break;
            }

            default:
                printf("worng input\n");
        }

        char end = 1;
        while(end){
            char continu;
            printf("you want a new calculation for yes 'y' or for no 'n' :");
            scanf(" %c",&continu);

            if (continu == 'y'){
                end=0;
                start=1;
            }else if (continu == 'n'){
                printf("Thank you\n");
                end=0;
                start=0;
            }else{
                printf("worng input\n");
            }
        }
    }
    return 0;
}