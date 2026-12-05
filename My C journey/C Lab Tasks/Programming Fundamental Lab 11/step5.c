#include<stdio.h>
int main(){
    int choice,a,b,count=0;
    do{
        printf("\n1. Add");
        printf("\n2. Subtract");
        printf("\n3. Multiply");
        printf("\n4. Divide");
        printf("\n0. Exit");
        printf("\nYour choice: ");
        scanf("%d",&choice);
        switch(choice){
        case 1:
            printf("\nEnter two numbers: ");
            scanf("%d %d",&a,&b);
            printf("\n%d + %d = %d",a,b,a+b);
            count++;
            break;
        case 2:
            printf("\nEnter two numbers: ");
            scanf("%d %d",&a,&b);
            printf("\n%d - %d = %d",a,b,a-b);
            count++;
            break;
        case 3:
            printf("\nEnter two numbers: ");
            scanf("%d %d",&a,&b);
            printf("\n%d * %d = %d",a,b,a*b);
            count++;
            break;
        case 4:
            printf("\nEnter two numbers: ");
            scanf("%d %d",&a,&b);
            if(b==0){
                printf("\nCannot divide by zero!");
            }else{
                printf("\n%d / %d = %.2f",a,b,(float)a/b);
            }
            count++;
            break;
        default:
            printf("\nInvalid choice, try again.");
            break;
    	}
    }while(choice!=0);
    printf("\nYou did %d calculation.",count);
    return 0;
}