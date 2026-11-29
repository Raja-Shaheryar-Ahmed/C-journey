#include<stdio.h>
int gcd(int a,int b);
void normalize(int *num,int *den);
int readFraction(int *num,int *den);
int operate(char op,int n1,int d1,int n2,int d2,int *rn,int *rd);
int compare(int n1,int d1,int n2,int d2);
void printMixed(int num,int den);
int main(){
	int n1,n2,d1,d2,rn,rd;
	int choice;
	int cp;
	do{
		printf("\n============FRACTION CALCULATOR============");
		printf("\n1.Add\t2.Subtract\t3.Multiply\t4.Divide\t5.Compare\t6.Exit");
		printf("\nChoice: ");
		scanf("%d",&choice);
		if(choice>=1&&choice<=5){
			printf("\nFirst fraction (a/b): ");
			if(!readFraction(&n1,&d1)){
				printf("\nInvalid denominator (cannot be 0).");
				continue;
			}
			printf("\nSecond fraction (a/b): ");
			if(!readFraction(&n2,&d2)){
				printf("\nInvalid denominator (cannot be 0).");
				continue;
			}
		}
		switch(choice){
			case 1:
				operate('+',n1,d1,n2,d2,&rn,&rd);
				printf("\nResult: %d/%d = ",rn,rd);
				printMixed(rn,rd);
				break;
			case 2:
				operate('-',n1,d1,n2,d2,&rn,&rd);
				printf("\nResult: %d/%d = ",rn,rd);
				printMixed(rn,rd);
				break;
			case 3: 
				operate('*',n1,d1,n2,d2,&rn,&rd);
				printf("\nResult: %d/%d = ",rn,rd);
				printMixed(rn,rd);
				break;	
			case 4: 
				if(operate('/',n1,d1,n2,d2,&rn,&rd)){
					printf("\nResult: %d/%d = ",rn,rd);
					printMixed(rn,rd);
				}else{
					printf("\nCannot divide by zero");
				}
				break;
			case 5: 
				cp=compare(n1,d1,n2,d2);
				char sym=(cp<0)?'<':((cp>0)?'>':'=');
				printf("\n%d/%d %c %d/%d",n1,d1,sym,n2,d2);
				break;
			case 6:
				printf("\nGoodbye!");
				break;
			default:
				printf("\nInvalid choice!");
		}
	}while(choice!=6);
	return 0;
}
int gcd(int a,int b){
	if(a<0){
		a=-a;
	}
	if(b<0){
		b=-b;
	}
	while(b!=0){
		int temp;
		temp=b;
		b=a%b;
		a=temp;
	}
	return a;
}
void normalize(int *num,int *den){
	if(*den<0){
		*num=-(*num);
		*den=-(*den);
	}
	if(*num==0){
		*den=1;
		return;
	}
	int g_c_d=gcd(*num,*den);
	*num/=g_c_d;
	*den/=g_c_d;
}
int readFraction(int *num,int *den){
	scanf("%d/%d",num,den);
	if(*den==0){
		return 0;
	}
	normalize(num,den);
	return 1;
}
int operate(char op,int n1,int d1,int n2,int d2,int *rn,int *rd){
	switch(op){
		case'+':
			*rn=(n1*d2)+(n2*d1);
			*rd=d1*d2;
			break;
		case '-':
			*rn=(n1*d2)-(n2*d1);
			*rd=d1*d2;
			break;
		case '*':
			*rn=n1*n2;
			*rd=d1*d2;
			break;
		case '/':
			if(n2==0){
				return 0;
			}
			*rn=n1*d2;
			*rd=d1*n2;
			break;
		default:
			return 0;
	}
	normalize(rn,rd);
	return 1;
}
int compare(int n1,int d1,int n2,int d2){
	normalize(&n1,&d1);
	normalize(&n2,&d2);
	long long left_hand_side=(long long)n1*d2;
	long long right_hand_side=(long long)n2*d1;
	if(left_hand_side<right_hand_side){
		return -1;
	}
	if(left_hand_side>right_hand_side){
		return 1;
	}
	return 0;
}
void printMixed(int num,int den){
	normalize(&num,&den);
	int w=num/den;
	int r=num%den;
	if(r<0){
		r=-r;
	}
	if(r==0){
	printf("%d",w);
}
else if(w==0){
	printf("%d/%d",num,den);	
}else{
	printf("%d %d/%d",w,r,den);
}
}
