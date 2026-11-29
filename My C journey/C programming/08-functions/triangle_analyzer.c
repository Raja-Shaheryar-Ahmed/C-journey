#include<stdio.h>
void swap(int *x,int *y);
void sortSides(int *a,int *b,int *c);
int isTriangle(int a,int b,int c);
void classify(int a,int b,int c,int *sideType,int *angleType);
double mySqrt(double x);
void areaPerimeter(int a,int b,int c,double *area,int *perimeter);
int main(){
	int a;
	int b;
	int c;
	printf("\nEnter three sides: ");
	scanf("%d %d %d",&a,&b,&c);
	sortSides(&a,&b,&c);
	printf("\nSorted: %d %d %d",a,b,c);
	int side_type;
	int angle_type;
	double area;
	int perimeter;
	if(isTriangle(a,b,c)==0){
		printf("\nThese sides cannote form a triangle");
	}else{
		classify(a,b,c,&side_type,&angle_type);
		printf("\nType: ");
		if(side_type==0){
			printf("equilateral");
		}else if(side_type==1){
			printf("isosceles");
		}else{
			printf("scalene");
		}
		if(angle_type==0){
			printf(", acute\n");
		}else if(angle_type==1){
			printf(", right\n");
		}else{
			printf(", obtuse\n");
		}
		areaPerimeter(a,b,c,&area,&perimeter);
		printf("\nPerimeter: %d",perimeter);
		printf("\nArea: %.4f",area);
	}
printf("\nsqrt(2) = %.6f",mySqrt(2.00));
int max_perimeter;
do{
	printf("\nEnter maximum perimeter (3-300): ");
	scanf("%d",&max_perimeter);
	if(max_perimeter<3 || max_perimeter>300){
		printf("\nInvalid perimeter. try again! ");
	}
}while(max_perimeter<3 || max_perimeter>300);
	printf("\nRight triangles: ");
	int side_a;
	int side_b;
	int side_c;
	int total=0;
	int right_counter=0;
	for(side_a=1;side_a<=max_perimeter/3;side_a++){
		for(side_b=side_a;side_b<=(max_perimeter-side_a)/2;side_b++){
			for(side_c=side_b;side_c<=max_perimeter-side_a-side_b;side_c++){
				if(isTriangle(side_a,side_b,side_c)==1){
					total++;
					classify(side_a,side_b,side_c,&side_type,&angle_type);
					if(angle_type==1){
						printf("\n");
						printf("(%d %d %d)",side_a,side_b,side_c);
						right_counter++;
					}
				}
			}
		}
	}
	printf("\nTriangles with perimeter <= %d: %d (right: %d)",max_perimeter,total,right_counter);
	return 0;
}
void swap(int *x,int *y){
int temp;
	temp=*x;
	*x=*y;
	*y=temp;
	return;
}
/*
	mysqrt use double and the double values are not exact, they are only approximate.
	so even for a right triangle the sqrt(5*5+12*12) can come like 12.99999999 instead of
	exact 13, then comparing it with c can say its not right triangle which is wrong.
	but when i compare a*a+b*b with c*c, i use only whole numbers and they are always exact.
	thats why classify use long long and no floating point, and we dont need square root for it.
*/
void sortSides(int *a,int *b,int *c){
	if(*a>*b){
		swap(a,b);
	}
	if(*b>*c){
		swap(b,c);
	}
	if(*a>*b){
		swap(a,b);
	}
}
int isTriangle(int a,int b,int c){
	if(a>0 && a+b>c){
		return 1;
	}else{
		return 0;
	}
}
void classify(int a,int b,int c,int *sideType,int *angleType){
	long long small_sq;
	long long big_sq;
	if(a==b && b==c){
		*sideType=0;
	}else if(a==b || b==c || a==c){
		*sideType=1;
	}else{
		*sideType=2;
	}
	small_sq=(long long)a * a+(long long)b *b;
	big_sq=(long long)c * c;
	if(small_sq>big_sq){
		*angleType=0;
	}else if(small_sq==big_sq){
		*angleType=1;
	}else{
		*angleType=2;
	}
}
double mySqrt(double x){
	double heron_guess;
	double before;
	double diff;
	int counter=0;
	if(x<=0){
		return 0.00;
	}
	heron_guess=x;
	do{
		before=heron_guess;
		heron_guess=(before+ x/before)/2;
		diff=heron_guess-before;
		if(diff<0){
			diff=-diff;
		}
		counter++;
	}while(diff>=1e-12 && counter<100);
	return heron_guess;
}
void areaPerimeter(int a,int b,int c,double *area,int *perimeter){
	double side;
	*perimeter=a+b+c;
	side=(a+b+c)/2.00;
	*area=mySqrt(side*(side-a)*(side-b)*(side-c));
}
