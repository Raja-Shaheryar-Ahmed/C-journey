#include<stdio.h>
int isLeap(int y);
int daysInMonth(int m, int y);
int isValidDate(int d, int m, int y);
void nextDay(int *d, int *m, int *y);
void addDays(int *d, int *m, int *y, int k, int *friday13);
int dayOfWeek(int d, int m, int y);
void printDayName(int w);
int main(){
	int date,month,year;
	do{
		printf("\nEnter date (dd mm yyyy): ");
		scanf("%d %d %d",&date,&month,&year);
		if(isValidDate(date,month,year)!=1){
			printf("\nInvalid date.");
		}
	}while(isValidDate(date,month,year)!=1);
printf("\n%d-%d-%d is a ",date,month,year);
printDayName(dayOfWeek(date,month,year));
printf("\n");
int k;
	do{
		printf("\nDays to add (0-30000): ");
scanf("%d",&k);
	}while(k<0||k>30000);
	int fri13=0;
	addDays(&date,&month,&year,k,&fri13);
	if(year>2100){
		printf("\nResult is beyond the year 2100.");
		return 0;
	}
	printf("\nNew date: %d-%d-%d ",date,month,year);
	printf("(");
	printDayName(dayOfWeek(date,month,year));
	printf(")");
	printf("\nFriday the 13th passed: %d",fri13);
	return 0;
}
int isValidDate(int d, int m, int y){
	if(m<1 || m>12){
		return 0;
	} 
if(d<1 || d>daysInMonth(m,y)){
	return 0;
}
	if(y<1900 || y>2100){
		return 0;
	}

return 1;
}
int daysInMonth(int m, int y){
	int days;
	if(isLeap(y)==0){
		if(m==1){//januray
			days=31;
		}
		else if(m==2){//feb
			days=28;
		}
		else if(m==3){//march
			days=31;
		}
		else if(m==4){//april
			days=30;
		}
		else if(m==5){//may
			days=31;
		}
		else if(m==6){//june
			days=30;
		}
		else if(m==7){//july
			days=31;
		}
		else if(m==8){//august
			days=31;
		}
		else if(m==9){//sep
		days=30;
		}
		else if(m==10){//october
			days=31;
		}
		else if(m==11){//nov
			days=30;
		}
		else if(m==12){//dec
		days=31;
		}
	} else if(isLeap(y)){
			if(m==1){//januray
			days=31;
		}
		else if(m==2){//feb(leap year feb)
			days=29;
		}
		else if(m==3){//march
			days=31;
		}
		else if(m==4){//april
			days=30;
		}
		else if(m==5){//may
			days=31;
		}
		else if(m==6){//june
			days=30;
		}
		else if(m==7){//july
			days=31;
		}
		else if(m==8){//august
			days=31;
		}
		else if(m==9){//sep
		days=30;
		}
		else if(m==10){//october
			days=31;
		}
		else if(m==11){//nov
			days=30;
		}
		else if(m==12){//dec
		days=31;
		}

	
	}
	return days;
}
int isLeap(int y){
	if((y%4==0&&y%100!=0)||y%400==0){
		return 1;
	}
	return 0;
}
/*
	the days of week, it will count form 1 jan 1900 when it is called
	and at 2100 we will have 73,000 steps and each step call nextday function.
	and the range of k is upto 30000, and calling it inside the loop will have 
	30000 x 73000 which is equal to 2 billion steps, so its slow, although it 
	will give correct answer, the better way is to call dayofweek once in the beginning 
	the each nextday function moves 1 day forward, so i do da=(da+1)%7
	this only cost k steps
*/
int dayOfWeek(int d, int m, int y){
	int nd=1,nm=1,ny=1900;
	int w=0;
	while(nd!=d||nm!=m||ny!=y){
		nextDay(&nd,&nm,&ny);
		w=(w+1)%7;
	}
	return w;
}
void nextDay(int *d, int *m, int *y){
	(*d)++;
	if (*d>daysInMonth(*m,*y)){
		*d=1;
		(*m)++;
		if((*m)>12){
			*m=1;
			(*y)+=1;
		}
	}
}
void printDayName(int w){
	switch(w){
		case 0:
			printf("Monday");
			break;
		case 1:
			printf("Tuesday");
			break;
		case 2:
			printf("Wednesday");
			break;
		case 3:
			printf("Thursday");
			break;
		case 4: 
			printf("Friday");
			break;
		case 5:
			printf("Saturday");
			break;
		case 6:
			printf("Sunday");
			break;
	}
	return;
}
void addDays(int *d, int *m, int *y, int k, int *frid13){
	*frid13=0;
	int da=dayOfWeek(*d,*m,*y);
	int i;
	for(i=0;i<k;i++){
		nextDay(d,m,y);
		da=(da+1)%7;
		if(*d==13&&da==4){
			*frid13+=1;
		}
	}
	return;
}
