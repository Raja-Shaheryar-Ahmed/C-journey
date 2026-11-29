#include<stdio.h>
int toBase(int n,int base);
int reverseNumber(int n);
int isPalindrome(int n);
void bestBase(int limit,int *base,int *count);
int main(){
	int n,base;
	do{
		printf("\nEnter n(1-1000) and base (2-9): ");
		scanf("%d %d",&n,&base);
		if(n<1 || n>1000 || base<2 || base>9){
			printf("\nInvalid input. try again!");
		}
	}while(n<1 || n>1000 || base<2 || base>9);
	int both=0;
int limit;
int converted;
	converted=toBase(n,base);
	printf("\n%d in base %d = %d",n,base,converted);
if(isPalindrome(converted)==1){
	printf(" (palindrome)");
	
}else{
	printf(" (not a palindrome)");
}
	do{
		printf("\nEnter limit N (1-1000): ");
		scanf("%d",&limit);
		if(limit<1 || limit >1000){
			printf("\n\nInvalid limit. try again!");
		}
	}while(limit<1 || limit >1000);
	printf("\nPalindrome in both base 10 and base 2: ");
	int k;
	for(k=1;k<=limit;k++){
		if(isPalindrome(k)==1 && isPalindrome(toBase(k,2))==1){
			printf("\n%d = %d",k,toBase(k,2));
			both++;
		}
	}
	int winner_base,winner_count;
printf("\nCount: %d",both);
bestBase(limit,&winner_base,&winner_count);
printf("\nBase with the most palindromes in 1-%d: %d (%d palindromes)",limit,winner_base, winner_count);
return 0;
}
/*
	for even k the binary number always end with 0, but a binary number without leading zeros 
	always start with 1, so first digit and last digit can never be same, so it is never 
	palindrome. also when i reverse it the last 0 become leading zero and it disappear,
	so the reverse number is different.
	the biggest n is 1000 and in binary it is 1111101000, that is only 10 digits, so the int
	will store 1111101000 and it is smaller than 2147483647, so it fits in int.
*/
int toBase(int n,int base){
	int res=0,m=1;
	while(n>0){
		res=res+(n%base)*m;
		m*=10;
		n/=base;
	}
	return res;
}
int reverseNumber(int n){
	int ref=0;
	while(n>0){
		ref=ref*10+(n%10);
		n/=10;
		
	}
return ref;
}
int isPalindrome(int n){
	if(reverseNumber(n)==n){
		return 1;
	}else{
		return 0;
	}
}
void bestBase(int limit,int *base,int *count){
	int b;
	int k;
	int counter;
	*base=2;
	*count=-1;
	for(b=2;b<=9;b++){
		counter=0;
	for(k=1;k<=limit;k++){
		if(isPalindrome(toBase(k,b))==1){
			counter++;
		}
	}
	if(counter> *count){
		*count=counter;
        *base=b;
	}
	}
}
