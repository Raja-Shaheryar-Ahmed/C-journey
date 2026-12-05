#include<stdio.h>
int main(){
	int n1,n2;
	printf("Enter two numbers: ");
	scanf("%d %d",&n1,&n2);
	int sum=n1+n2;
	printf("\nSum = %d",sum);
	if(n1>n2){
		printf("\n%d is bigger.",n1);
	}else if(n2>n1){
		printf("\n%d is bigger.",n2);
	}else{
		printf("\nBoth numbers are equal.");
	}
	if(sum%2==0){
		printf("\nThe sum is EVEN.");
	}else{
		printf("\nThe sum is ODD.");
	}
	if(sum>=1000){
		printf("\nBig bill! Give 5%% discount: %.2f",(sum-(sum*0.05)));
	}
	return 0;
}