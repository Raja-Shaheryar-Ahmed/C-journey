#include<stdio.h>
void splitDigits(int n,int *d1,int*d2,int *d3,int *d4);
void swap(int *x,int *y);
void sortDescending(int *a,int *b,int*c,int *d);
int kaprekarStep(int n,int *big,int *small);
int stepsTo6174(int n,int show);
int allSame(int n);
int main(){
	int n;
	do{
		printf("\nEnter a 4-digit number (1000-9999): ");
		scanf("%d",&n);
		if(n<1000||n>9999){
			printf("\nNumber must be between 1000 and 9999. Try again.");
		}else if(allSame(n)){
			printf("\nAll digits are the same. Try again.");
		}
	}while(n<1000||n>9999||allSame(n));
	int steps;
	steps=stepsTo6174(n,1);
	printf("\nReached 6174 in %d step(s).",steps);
	int i;
	int max_steps=0;
	int smallest_at_max=0;
	int count_at_max=0;
	int total=0;
	for(i=1000;i<=9999;i++){
		if(allSame(i)){
			continue;
		}
		steps=stepsTo6174(i,0);
		total+=steps;
		if(steps>max_steps){
			max_steps=steps;
			smallest_at_max=i;
			count_at_max=1;
		}else if(steps==max_steps){
			count_at_max+=1;
		}
	}
	printf("\nMaximum steps: %d",max_steps);
	printf("\nSmallest number needing that many steps: %d",smallest_at_max);
	printf("\nHow many numbers need that many steps: %d",count_at_max);
    printf("\nTotal of all step counts: %d",total);
    return 0;
}
void splitDigits(int n,int *d1,int*d2,int *d3,int *d4){
	*d1=n/1000;
	*d2=n/100 % 10;
	*d3=n/10 % 10;
	*d4=n%10;
}
void swap(int *x,int *y){
	int temp=*x;
	*x=*y;
	*y=temp;
}
/*
	in the first two if condition, i will get the bigger one of a and b, c and d
	then in the next i have compare a and c, then b and d, and finally b and c, so i will get 
	the required order.
*/
void sortDescending(int *a,int *b,int*c,int *d){
	if(*a<*b){
		swap(a,b);
	}
	if(*c<*d){
		swap(c,d);
	}
	if(*a<*c){
		swap(a,c);	
	}
	if(*b<*d){
		swap(b,d);
	}
	if(*b<*c){
		swap(b,c);
	}
}
int kaprekarStep(int n,int *big,int *small){
	int d1,d2,d3,d4;
	int big_small;
	splitDigits(n,&d1,&d2,&d3,&d4);
	sortDescending(&d1,&d2,&d3,&d4);
	*big=(d1*1000)+(d2*100)+(d3*10)+(d4);
	*small=(d4*1000)+(d3*100)+(d2*10)+(d1);
	big_small=*big - *small;
	return big_small;
}
int stepsTo6174(int n,int show){
	int steps=0;
	int big,small,result;
	while(n!=6174&&n!=0){
		result=kaprekarStep(n,&big,&small);
		steps++;
		if(show==1){
			printf("\nStep %d: %04d - %04d = %04d",steps,big,small,result);
		}
		n=result;
	}
	return steps;
}
int allSame(int n){
	int d1,d2,d3,d4;
	splitDigits(n,&d1,&d2,&d3,&d4);
	if(d1==d2&&d2==d3&&d3==d4){
		return 1;
	}
	return 0;
}
