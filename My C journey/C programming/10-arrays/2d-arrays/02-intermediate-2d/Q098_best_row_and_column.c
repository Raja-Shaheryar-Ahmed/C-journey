/*
 * Q98 (Best row and column - L3)
 * Print the row with the maximum sum and the column with the maximum sum.
 * If there is a tie, print the first.
 */
#include<stdio.h>

int main() {
	int m[10][10];
	int r, c, i, j, sum;
	int bestRow = 0, bestRowSum, bestCol = 0, bestColSum;

	printf("Enter rows and columns (1-10): ");
	if (scanf("%d %d", &r, &c) != 2 || r < 1 || r > 10 || c < 1 || c > 10) {
		printf("Invalid size. Rows and columns must be between 1 and 10.\n");
		return 1;
	}

	printf("Enter the matrix (%d x %d):\n", r, c);
	for (i = 0; i < r; i++)
		for (j = 0; j < c; j++)
			if (scanf("%d", &m[i][j]) != 1) { printf("Invalid input.\n"); return 1; }

	for (i = 0; i < r; i++) {
		sum = 0;
		for (j = 0; j < c; j++) sum += m[i][j];
		// ">" (not ">=") keeps the first row on a tie
		if (i == 0 || sum > bestRowSum) { bestRowSum = sum; bestRow = i; }
	}

	for (j = 0; j < c; j++) {
		sum = 0;
		for (i = 0; i < r; i++) sum += m[i][j];
		if (j == 0 || sum > bestColSum) { bestColSum = sum; bestCol = j; }
	}

	printf("\nRow with maximum sum    : Row %d (sum = %d)\n", bestRow, bestRowSum);
	printf("Column with maximum sum : Column %d (sum = %d)\n", bestCol, bestColSum);
	return 0;
}
