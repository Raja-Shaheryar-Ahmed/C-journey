#include<stdio.h>
int main(){
    int choice,a,b;
    printf("\n1. Add\n2. Subtract\n3. Multiply\n4. Divide");
    printf("\nYour choice: ");
    scanf("%d", &choice);
    switch(choice){
        case 1:
            printf("\nEnter two numbers: ");
            scanf("%d %d",&a,&b);
            printf("\n%d + %d = %d",a,b,a+b);
            break;
        case 2:
            printf("\nEnter two numbers: ");
            scanf("%d %d",&a,&b);
            printf("\n%d - %d = %d",a,b,a-b);
            break;
        case 3:
            printf("\nEnter two numbers: ");
            scanf("%d %d",&a,&b);
            printf("\n%d * %d = %d",a,b,a*b);
            break;
        case 4:
            printf("\nEnter two numbers: ");
            scanf("%d %d",&a,&b);
            if(b==0){
                printf("\nCannot divide by zero!");
            }else{
                printf("\n%d / %d = %.2f",a,b,(float)a/b);
            }
            break;
        default:
            printf("\nInvalid choice, try again.");
            break;
    }
    return 0;
}