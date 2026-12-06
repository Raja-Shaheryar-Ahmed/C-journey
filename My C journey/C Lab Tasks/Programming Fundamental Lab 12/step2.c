#include<stdio.h>
int main(){
	int a;
	int b;
	printf("Enter first number: ");
	scanf("%d",&a);
	printf("\nEnter second number: ");
	scanf("%d",&b);
	printf("\n%d + %d = %d",a,b,a+b);
	printf("\n%d - %d = %d",a,b,a-b);
	printf("\n%d * %d = %d",a,b,a*b);
	printf("\n%d / %d = %.2f",a,b,(float)a/b);
	printf("\n%d %% %d = %d",a,b,a%b);	
}