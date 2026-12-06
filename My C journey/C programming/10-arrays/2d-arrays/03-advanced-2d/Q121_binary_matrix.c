/*
 * Q121 (Binary matrix - L4)
 * A matrix contains only 0s and 1s. Print the row that contains the most
 * 1s, and the column that contains the fewest 1s. Describe how ties are
 * handled.
 */
#include<stdio.h>

int main() {
	int m[10][10];
	int r, c, i, j, ones;
	int bestRow = 0, bestRowOnes = -1, bestCol = 0, bestColOnes = -1;

	printf("Enter rows and columns (1-10): ");
	if (scanf("%d %d", &r, &c) != 2 || r < 1 || r > 10 || c < 1 || c > 10) {
		printf("Invalid size. Rows and columns must be between 1 and 10.\n");
		return 1;
	}

	printf("Enter the matrix (%d x %d), using only 0 and 1:\n", r, c);
	for (i = 0; i < r; i++)
		for (j = 0; j < c; j++)
			if (scanf("%d", &m[i][j]) != 1 || (m[i][j] != 0 && m[i][j] != 1)) {
				printf("Invalid input. Only 0 and 1 are allowed.\n");
				return 1;
			}

	for (i = 0; i < r; i++) {
		ones = 0;
		for (j = 0; j < c; j++) ones += m[i][j];
		if (ones > bestRowOnes) { bestRowOnes = ones; bestRow = i; }
	}

	for (j = 0; j < c; j++) {
		ones = 0;
		for (i = 0; i < r; i++) ones += m[i][j];
		if (bestColOnes == -1 || ones < bestColOnes) { bestColOnes = ones; bestCol = j; }
	}

	// Ties: we only replace the best when strictly better, so the FIRST
	// row / column with the best count is reported.
	printf("\nRow with the most 1s    : Row %d (%d ones)\n", bestRow, bestRowOnes);
	printf("Column with the fewest 1s: Column %d (%d ones)\n", bestCol, bestColOnes);
	printf("(On a tie, the first such row/column is reported.)\n");
	return 0;
}
