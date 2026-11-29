#include<stdio.h>
int isLeap(int y);
int daysInMonth(int m,int y);
int dayOfWeek(int d,int m,int y);
void printMonthName(int m);
void printMonth(int m,int y);
void yearSummary(int y,int *friday13,int *sundayStarts,int *longestGap);
int main(){
	int input_month=0;
	int input_year=0;
	int friday_13_count=0;
	int sunday_start_count=0;
	int longest_gap_days=0;
	do{
		printf("\nEnter month and year (mm yyyy, 1900-2100): ");
		scanf("%d %d",&input_month,&input_year);
		if(input_month<1 || input_month>12 || input_year<1900 || input_year>2100){
			printf("\nInvalid input. try again!");
		}
	}while(input_month<1 || input_month>12 || input_year<1900 || input_year>2100);
	printMonth(input_month,input_year);
	yearSummary(input_year,&friday_13_count,&sunday_start_count,&longest_gap_days);
	printf("\nIn %d: %d Friday the 13th(s), %d month(s) start on a Sunday, longest gap between two Friday the 13ths: %d days",input_year,friday_13_count,sunday_start_count,longest_gap_days);
	return 0;
}
int isLeap(int y){
	if((y%4==0 && y%100!=0) || y%400==0){
		return 1;
	}else{
		return 0;
	}
}
int daysInMonth(int m,int y){
	int days_in_this_month=0;
	switch(m){
		case 1:
		case 3:
		case 5:
		case 7:
		case 8:
		case 10:
		case 12:
			days_in_this_month=31;
			break;
		case 4:
		case 6:
		case 9:
		case 11:
			days_in_this_month=30;
			break;
		case 2:
			if(isLeap(y)==1){
				days_in_this_month=29;
			}else{
				days_in_this_month=28;
			}
			break;
	}
	return days_in_this_month;
}
int dayOfWeek(int d,int m,int y){
	int total_days_passed=0;
	int year_counter;
	int month_counter;
	for(year_counter=1900;year_counter<y;year_counter++){
		if(isLeap(year_counter)==1){
			total_days_passed=total_days_passed+366;
		}else{
			total_days_passed=total_days_passed+365;
		}
	}
	for(month_counter=1;month_counter<m;month_counter++){
		total_days_passed=total_days_passed+daysInMonth(month_counter,y);
	}
	total_days_passed=total_days_passed+(d-1);
	return total_days_passed%7;
}
void printMonthName(int m){
	switch(m){
		case 1:
			printf("January");
			break;
		case 2:
			printf("February");
			break;
		case 3:
			printf("March");
			break;
		case 4:
			printf("April");
			break;
		case 5:
			printf("May");
			break;
		case 6:
			printf("June");
			break;
		case 7:
			printf("July");
			break;
		case 8:
			printf("August");
			break;
		case 9:
			printf("September");
			break;
		case 10:
			printf("October");
			break;
		case 11:
			printf("November");
			break;
		case 12:
			printf("December");
			break;
	}
}
/*
	i call dayOfWeek only once for the 1st of the month, it tells in which column the day 1 
	starts. grid_tick count all the cells printed, including the empty cells before day 1.
	one row have 7 cells, so when grid_tick%7==0 the row is full and i print a new line.
	same grid_tick%7 also tell the weekday of the current day, so for 13th if grid_tick%7==4
	it is friday and i print *. at the end if grid_tick%7!=0 the last row is not full, so
	i print one more new line.
*/
void printMonth(int m,int y){
	int first_day_weekday;
	int total_days_in_month;
	int current_day_number;
	int grid_tick=0;
	first_day_weekday=dayOfWeek(1,m,y);
	total_days_in_month=daysInMonth(m,y);
	printf("\n");
	printMonthName(m);
	printf(" %d",y);
	printf("\n  Mo  Tu  We  Th  Fr  Sa  Su\n");
	while(grid_tick<first_day_weekday){
		printf("    ");
		grid_tick++;
	}
	for(current_day_number=1;current_day_number<=total_days_in_month;current_day_number++){
		printf("%3d",current_day_number);
		if(current_day_number==13 && grid_tick%7==4){
			printf("*");
		}else{
			printf(" ");
		}
		grid_tick++;
		if(grid_tick%7==0){
			printf("\n");
		}
	}
	if(grid_tick%7!=0){
		printf("\n");
	}
}
void yearSummary(int y,int *friday13,int *sundayStarts,int *longestGap){
	int month_counter;
	int first_day_weekday;
	int days_before_this_month=0;
	int thirteenth_day_number;
	int previous_friday_13_day_number=0;
	int previous_friday_13_found=0;
	int gap_in_days;
	*friday13=0;
	*sundayStarts=0;
	*longestGap=0;
	for(month_counter=1;month_counter<=12;month_counter++){
		first_day_weekday=dayOfWeek(1,month_counter,y);
		if(first_day_weekday==6){
			(*sundayStarts)++;
		}
		if((first_day_weekday+12)%7==4){
			(*friday13)++;
			thirteenth_day_number=days_before_this_month+13;
			if(previous_friday_13_found==1){
				gap_in_days=thirteenth_day_number-previous_friday_13_day_number;
				if(gap_in_days> *longestGap){
					*longestGap=gap_in_days;
				}
			}
			previous_friday_13_day_number=thirteenth_day_number;
			previous_friday_13_found=1;
		}
		days_before_this_month=days_before_this_month+daysInMonth(month_counter,y);
	}
}
