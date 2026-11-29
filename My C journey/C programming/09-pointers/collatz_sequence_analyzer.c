#include<stdio.h>
long long nextCollatz(long long n);
int collatzLength(long long n,long long *peak);
void printSequence(long long n);
void longestChain(int low,int high,int *start,int *length);
void highestPeak(int low,int high,int *start,long long *peak);
int main(){
	int number_input=0;
	int range_low=0;
	int range_high=0;
	int steps_taken=0;
	long long peak_reached=0;
	int longest_chain_start=0;
	int longest_chain_length=0;
	int highest_peak_start=0;
	long long highest_peak_value=0;
	do{
		printf("\nEnter n (1-1000000): ");
		scanf("%d",&number_input);
		if(number_input<1 || number_input>1000000){
			printf("\nInvalid input. try again!");
		}
	}while(number_input<1 || number_input>1000000);
	printSequence(number_input);
	steps_taken=collatzLength(number_input,&peak_reached);
	printf("\nSteps: %d Peak: %lld",steps_taken,peak_reached);
	do{
		printf("\nEnter range (low high), 1 <= low <= high <= 1000000: ");
		scanf("%d %d",&range_low,&range_high);
		if(range_low<1 || range_high>1000000 || range_low>range_high){
			printf("\nInvalid range. try again!");
		}
	}while(range_low<1 || range_high>1000000 || range_low>range_high);
	longestChain(range_low,range_high,&longest_chain_start,&longest_chain_length);
	printf("\nLongest chain: starts at %d (%d steps)",longest_chain_start,longest_chain_length);
	highestPeak(range_low,range_high,&highest_peak_start,&highest_peak_value);
	printf("\nHighest peak: starts at %d (peak %lld)",highest_peak_start,highest_peak_value);
	return 0;
}
long long nextCollatz(long long n){
	if(n%2==0){
		return n/2;
	}else{
		return (3*n)+1;
	}
}
/*
	if i store the peak in int, it can hold only upto 2147483647 but some sequence goes 
	very high than that, like for 704511 the peak is 56991483520. it dont fit in int,
	so it overflow and wrap to wrong value (even negative) and there is no error message.
	so the program will print wrong peak and can pick wrong highest peak. thats why i use long long.
	answers for 1 to 1000000:
	longest chain starts at 837799 (524 steps)
	highest peak starts at 704511 (peak 56991483520)
*/
int collatzLength(long long n,long long *peak){
	long long hail_step=n;
	int steps_counted=0;
	*peak=n;
	while(hail_step!=1){
		hail_step=nextCollatz(hail_step);
		steps_counted++;
		if(hail_step> *peak){
			*peak=hail_step;
		}
	}
	return steps_counted;
}
void printSequence(long long n){
	long long hail_step=n;
	int numbers_printed=1;
	printf("\n%lld",hail_step);
	while(hail_step!=1){
		hail_step=nextCollatz(hail_step);
		if(numbers_printed%10==0){
			printf("\n-> %lld",hail_step);
		}else{
			printf(" -> %lld",hail_step);
		}
		numbers_printed++;
	}
}
void longestChain(int low,int high,int *start,int *length){
	int current_number;
	int current_steps;
	long long unused_peak;
	*start=low;
	*length=collatzLength(low,&unused_peak);
	for(current_number=low+1;current_number<=high;current_number++){
		current_steps=collatzLength(current_number,&unused_peak);
		if(current_steps> *length){
			*length=current_steps;
			*start=current_number;
		}
	}
}
void highestPeak(int low,int high,int *start,long long *peak){
	int current_number;
	long long current_peak;
	*start=low;
	collatzLength(low,peak);
	for(current_number=low+1;current_number<=high;current_number++){
		collatzLength(current_number,&current_peak);
		if(current_peak> *peak){
			*peak=current_peak;
			*start=current_number;
		}
	}
}
