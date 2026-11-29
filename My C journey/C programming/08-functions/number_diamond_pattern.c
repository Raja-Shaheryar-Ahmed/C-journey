#include<stdio.h>
int absValue(int x);
char cellAt(int row,int col,int n);
void printDiamondRow(int row,int n,int k);
int main(){
	int n;
	int k;
	do{
		printf("\nEnter size n (odd, 5-21): ");
		scanf("%d",&n);
		printf("\nEnter number of diamonds k (1-4): ");
		scanf("%d",&k);
		if((n<5||n>21||n%2==0)||(k<1||k>4)){
			printf("\nInvali input, Enter input again.");
		}
    }while((n<5||n>21||n%2==0)||(k<1||k>4));
    int row;
    for(row=0;row<n;row++){
    	printDiamondRow(row,n,k);
	}
    return 0;
}
int absValue(int x){
	if(x<0){
		return -x;
	}else{
		return x;
	}
}
void printDiamondRow(int row,int n,int k){
	int rimIdx;
	int col;
	int middle_index=n/2;
	int last_border_col=middle_index+(middle_index-absValue(row-middle_index));
	printf("\n");
	for(rimIdx=0;rimIdx<k;rimIdx++){
		if(rimIdx==k-1){
			for(col=0;col<=last_border_col;col++){
				printf("%c",cellAt(row,col,n));
			}
		}else{
			for(col=0;col<n;col++){
				printf("%c",cellAt(row,col,n));
			}
			printf("%c",cellAt(row,n,n));
		}
	}
}
char cellAt(int row,int col,int n){
	int middle_index=n/2;
	int row_distance=absValue(row-middle_index);
	int col_distance=absValue(col-middle_index);
	int level;
	if(row_distance+col_distance==middle_index){
		if(row<n-1-row){
			level=row;
		}else{
			level=n-1-row;
		}
		return '0'+((level+1)%10);
	}else if(row_distance+col_distance<middle_index){
		if(row==middle_index || col==middle_index){
			return '+';
		}else{
			return ' ';
		}
	}else{
		return ' ';
	}
}
