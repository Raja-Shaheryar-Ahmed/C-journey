/*
 * Q171 (Matrix and 1D combination - L5)
 * For an R x C matrix, store the row sums in one 1D array and the column
 * sums in another. Sort the row-sum array in descending order, print it, and
 * print which original row each sum came from. All work happens in main().
 */
#include<stdio.h>

int main() {
	int m[10][10];
	int rowSum[10] = {0}, colSum[10] = {0}, origRow[10];
	int R, C, i, j;

	printf("Enter rows and columns (each 1-10): ");
	if (scanf("%d %d", &R, &C) != 2 || R < 1 || R > 10 || C < 1 || C > 10) {
		printf("Invalid dimensions. Each must be between 1 and 10.\n");
		return 1;
	}

	for (i = 0; i < R; i++) {
		printf("Enter %d elements of row %d: ", C, i);
		for (j = 0; j < C; j++) {
			if (scanf("%d", &m[i][j]) != 1) {
				printf("Invalid input.\n");
				return 1;
			}
			rowSum[i] += m[i][j];
			colSum[j] += m[i][j];
		}
		origRow[i] = i; // remember where each row sum came from
	}

	printf("\nColumn sums: ");
	for (j = 0; j < C; j++) {
		printf("%d ", colSum[j]);
	}
	printf("\n");

	// Selection sort of rowSum (descending); origRow is swapped together with it
	for (i = 0; i < R - 1; i++) {
		int best = i;
		for (j = i + 1; j < R; j++) {
			if (rowSum[j] > rowSum[best]) {
				best = j;
			}
		}
		if (best != i) {
			int t = rowSum[i];
			rowSum[i] = rowSum[best];
			rowSum[best] = t;
			t = origRow[i];
			origRow[i] = origRow[best];
			origRow[best] = t;
		}
	}

	printf("\nRow sums in descending order:\n");
	for (i = 0; i < R; i++) {
		printf("%d (from original row %d)\n", rowSum[i], origRow[i]);
	}

	return 0;
}
