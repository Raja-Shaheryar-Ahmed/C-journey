
#include<stdio.h>
int main(){
	int row,col;
	printf("\nEnter number of rows: ");
	scanf("%d",&row);
	printf("\nEnter number of columns: ");
	scanf("%d",&col);
	if(row<=0 || col<=0){
		printf("\nInvalid matrix dimensions!");
		return 1;
	}
	int arr[row][col];
	printf("\nInput matrix: \n");
	int i,j;
	for(i=0;i<row;i++){
		for(j=0;j<col;j++){
			printf("\nEnter element [%d][%d]: ",i+1,j+1);
			scanf("%d",&arr[i][j]);
		}
	}
	int choice;
	int sumTotal=0;
	int sumRow=0;
	int sumCol=0;
	int max=arr[0][0];
	int posMaxRow=0;
	int posMaxCol=0;
	int min=arr[0][0];
	int posMinRow=0;
	int posMinCol=0;
	int trans[col][row];
	int found;
	int x;
	int xRow;
	int xCol;
	do{
		printf("\n\n========== MATRIX MENU ==========\n");
        printf("\n1. Display Matrix");
        printf("\n2. Calculate Sum of All Elements");
        printf("\n3. Calculate Sum of Each Row");
        printf("\n4. Calculate Sum of Each Column");
        printf("\n5. Find Maximum Element");
        printf("\n6. Find Minimum Element");
        printf("\n7. Transpose Matrix");
        printf("\n8. Search for an Element");
        printf("\n9. Display Main Diagonal Elements");
        printf("\n10. Exit\n");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);
    	
    	switch(choice){
			case 1:
				printf("\nDisplaying Matrix: \n");
				for(i=0;i<row;i++){
					for(j=0;j<col;j++){
						printf("\t%d",arr[i][j]);
					}
					printf("\n");
				}
				break;
			case 2:
				printf("\nOriginal Matrix: \n");
				printf("\n");
				for(i=0;i<row;i++){
					for(j=0;j<col;j++){
						printf("\t%d",arr[i][j]);
					}
					printf("\n");
				}
				sumTotal=0;
				for(i=0;i<row;i++){
					for(j=0;j<col;j++){
						sumTotal+=arr[i][j];
					}
				}
				printf("\nThe sum of the matrix is: %d",sumTotal);
				break;
			case 3:
				printf("\nOriginal Matrix: \n");
				printf("\n");
				for(i=0;i<row;i++){
					for(j=0;j<col;j++){
						printf("\t%d",arr[i][j]);
					}
					printf("\n");
				}
				sumRow=0;
				for(i=0;i<row;i++){
					sumRow=0;
					for(j=0;j<col;j++){
						sumRow+=arr[i][j];
					}
					printf("\nSum of row %d is: %d",i+1,sumRow);
				}
				break;
			case 4:	
				printf("\nOriginal Matrix: \n");
				printf("\n");
				for(i=0;i<row;i++){
					for(j=0;j<col;j++){
						printf("\t%d",arr[i][j]);
					}
					printf("\n");
				}
				sumCol=0;
				for(j=0;j<col;j++){
					sumCol=0;
					for(i=0;i<row;i++){
						sumCol+=arr[i][j];
					}
					printf("\nSum of column %d is: %d",j+1,sumCol);
				}
				break;
			case 5:
				printf("\nOriginal Matrix: \n");
				printf("\n");
				for(i=0;i<row;i++){
					for(j=0;j<col;j++){
						printf("\t%d",arr[i][j]);
					}
					printf("\n");
				}
				max=arr[0][0];
				posMaxRow=0;
				posMaxCol=0;
				for(i=0;i<row;i++){
					for(j=0;j<col;j++){
						if(arr[i][j]>max){
							max=arr[i][j];
							posMaxRow=i;
							posMaxCol=j;
						}
					}
				}
				printf("\nMaximum element of the matrix is: %d at index[%d][%d]",max,posMaxRow+1,posMaxCol+1);
				break;
			case 6:
				printf("\nOriginal Matrix: \n");
				printf("\n");
				for(i=0;i<row;i++){
					for(j=0;j<col;j++){
						printf("\t%d",arr[i][j]);
					}
					printf("\n");
				}
				min=arr[0][0];
				posMinRow=0;
				posMinCol=0;
				for(i=0;i<row;i++){
					for(j=0;j<col;j++){
						if(arr[i][j]<min){
							min=arr[i][j];
							posMinRow=i;
							posMinCol=j;
						}
					}
				}
				printf("\nMinimum element of the matrix is: %d at index[%d][%d]",min,posMinRow+1,posMinCol+1);
				break;
			case 7:
				printf("\nOriginal Matrix: \n");
				printf("\n");
				for(i=0;i<row;i++){
					for(j=0;j<col;j++){
						printf("\t%d",arr[i][j]);
					}
					printf("\n");
				}
				for(i=0;i<row;i++){
					for(j=0;j<col;j++){
						trans[j][i]=arr[i][j];
					}
				}
				printf("\n");
				printf("\nTranspose of the matrix: \n");
				for(i=0;i<col;i++){
					for(j=0;j<row;j++){
						printf("\t%d",trans[i][j]);
					}
					printf("\n");
				}
				break;
			case 8: 
			    printf("\nEnter element to search: ");
				scanf("%d",&x);
				printf("\nOriginal Matrix: \n");
				printf("\n");
				for(i=0;i<row;i++){
					for(j=0;j<col;j++){
						printf("\t%d",arr[i][j]);
					}
					printf("\n");
				}
				found=0;
				for(i=0;i<row;i++){
					for(j=0;j<col;j++){
						if(arr[i][j]==x){
							found=1;
							xRow=i;
							xCol=j;
							break;
						}
					}
					if(found){
						break;
					}
				}
				if(found){
					printf("\n%d is in your matrix at index[%d][%d]",x,xRow+1,xCol+1);
				}else{
					printf("\nElement not found!");
				}
				break;
			case 9: 
				printf("\nOriginal Matrix: \n");
				printf("\n");
				for(i=0;i<row;i++){
					for(j=0;j<col;j++){
						printf("\t%d",arr[i][j]);
					}
					printf("\n");
				}
				if(row!=col){
					printf("\nError: Matrix is not square (%dx%d). Main diagonal does not exist.\n",row,col);
				}else{
					printf("\nMain diagonal elements are: \n");
					for(i=0;i<row;i++){
						printf("%d ",arr[i][i]);
					}
					printf("\n");
				}
				break;
			case 10:
				return 0;
			default:
				printf("\nInvalid choice! Please try again.");
		}
	}while(choice!=10);
}
