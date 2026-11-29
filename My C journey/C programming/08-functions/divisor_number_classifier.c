#include<stdio.h>
int sumProperDivisors(int n);
int isPrime(int n);
void classifyRange(int low, int high, int *deficient, int *perfect, int *abundant, int *primes);
void mostAbundant(int low, int high, int *number, int *excess);
int printAmicablePairs(int low, int high);
int main(){
	int high;
	int low;
	do{
		printf("\nEnter range (low high), 2 <= low <= high <= 100000: ");
		scanf("%d %d",&low,&high);
		if(low<2 || high>100000 || low>high){
			printf("\nInvalid range. try again");
		}
	}while(low<2 || high>100000 || low>high);
	int deficient;
	int perfect;
	int abundant;
	int prime;
	classifyRange(low,high,&deficient,&perfect,&abundant,&prime);
	printf("\nDeficient: %d",deficient);
	printf("\nPerfect: %d",perfect);
    printf("\nAbundant: %d",abundant);
    printf("\nPrime: %d",prime);
    	int best_num;
	int best_excess;
	int pair_count;
	mostAbundant(low,high,&best_num,&best_excess);
	printf("\nMost abundant: %d (excess %d)",best_num,best_excess);
printf("\nAmicable pairs: ");
pair_count=printAmicablePairs(low,high);
printf("\nTotal pairs: %d",pair_count);
return 0;
}
/*
	the divisors always come in pairs, if testing_num divides n then n/testing_num
	also divides n. in every pair the smaller one is never bigger than the square root of n,
	so when testing_num*testing_num becomes greater than n there is no new pair left.
	so each testing_num gives me two divisors, testing_num and m(n/testing_num), and i dont need
	to check till n. for perfect square like 36, when testing_num is 6, m is also 6, its the 
	same divisor so i add it only one time by checking m!=testing_num. also n itself is not 
	a proper divisor so i skip it.
*/
int sumProperDivisors(int n){
	int testing_num;
	int sum=0;
	int m;
	for(testing_num=1;(testing_num*testing_num)<=n;testing_num++){
		if(n%testing_num==0){
			m=n/testing_num;
		if(testing_num!=n){
				sum+=testing_num;
			}
				if(m!=testing_num && m!=n){
				sum+=m;
		}
		}
	}
return sum;
}
int isPrime(int n){
	int sum;
	if(n<2){
		return 0;
	} 
		sum=sumProperDivisors(n);
if(sum==1){
	return 1;
} return 0;
}
void classifyRange(int low, int high, int *deficient, int *perfect, int *abundant, int *prime){
	int n,sum;
	*deficient=0;
    *perfect=0;
    *abundant=0;
    *prime=0;
    for(n=low;n<=high;n++)	{
    	sum=sumProperDivisors(n);
    	if(sum<n){
    		(*deficient)++;
		}else if(sum==n){
			(*perfect)++;
		}else{
			(*abundant)++;
		}
if(isPrime(n)==1){
	(*prime)++;
}
}
}
void mostAbundant(int low, int high, int *number, int *excess){
	int n;
	int current_excess;
	*number=low;
	*excess=sumProperDivisors(low)-low;
	for(n=low+1;n<=high;n++){
		current_excess=sumProperDivisors(n)-n;
		if(current_excess> *excess){
			*number=n;
			*excess=current_excess;
		}
	}
}
int printAmicablePairs(int low, int high){
	int a,b;
	int count=0;
	for(a=low;a<=high;a++){
		b=sumProperDivisors(a);
	if(b>a && b<=high){
	if(sumProperDivisors(b)==a){
		printf("(%d, %d) ",a,b);
		count++;
	}
	}
	}
return count;
}
