#include<stdio.h>
int main(){
	int shopA[2][3],shopB[2][3],total[2][3];
	int i,j;
	printf("\nBranch A sales (row 1 = Cakes, row 2 = Breads):\n");
	for(i=0;i<2;i++){
		for(j=0;j<3;j++){
			printf("Branch A, row %d, column %d: ", i+1, j+1);
			scanf("%d",&shopA[i][j]);
		}
	}
	printf("\nBranch B sales (row 1 = Cakes, row 2 = Breads):\n");
	for(i=0;i<2;i++){
		for(j=0;j<3;j++){
			printf("Branch B, row %d, column %d: ", i+1, j+1);
			scanf("%d",&shopB[i][j]);
		}
	}
	int grand_total=0;
	printf("\nCombined sales\tMon\tTue\tWed");
	for(i=0;i<2;i++){
		if(i==0){
			printf("\nCakes\t\t");
		}else{
			printf("\nBreads\t\t");
		}
		for(j=0;j<3;j++){
			total[i][j]=shopA[i][j]+shopB[i][j];
			grand_total+=total[i][j];
			printf("%d\t",total[i][j]);
		}
		printf("\n");
	}
	printf("Total items sold: %d\n",grand_total);
    return 0;
}