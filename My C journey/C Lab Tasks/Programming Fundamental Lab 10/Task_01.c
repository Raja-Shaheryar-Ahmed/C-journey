#include<stdio.h>
int main(){
	int marks[3][4];
	int i,j;
	for(i=0;i<3;i++){
		printf("Enter 4 marks of student %d: ",i+1);
		for(j=0;j<4;j++){
			scanf("%d",&marks[i][j]);
		}
	}
	
	printf("\nStudent   Sub1 Sub2 Sub3 Sub4  Total  Average\n");
	int total,max_total=-1,topper=0;
	for(i=0;i<3;i++){
		total=0;
		printf("Student %d",i+1);
		for(j=0;j<4;j++){
			printf("%5d",marks[i][j]);
			total+=marks[i][j];
		}
		float avg=total/4.00;
		printf("%7d%9.2f\n",total,avg);
		if(total>max_total){
			max_total=total;
            topper=i+1;
		}
	}
	printf("Class topper: Student %d with %d marks\n",topper,max_total);
    return 0;
}