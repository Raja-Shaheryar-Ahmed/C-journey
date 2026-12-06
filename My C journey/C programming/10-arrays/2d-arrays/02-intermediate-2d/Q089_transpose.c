/*
 * Q89 (Transpose - L3)
 * Compute and print the transpose of an R x C matrix (which need not be
 * square) using a second matrix.
 */
#include<stdio.h>

int main() {
	int m[10][10], t[10][10];
	int r, c, i, j;

	printf("Enter rows and columns (1-10): ");
	if (scanf("%d %d", &r, &c) != 2 || r < 1 || r > 10 || c < 1 || c > 10) {
		printf("Invalid size. Rows and columns must be between 1 and 10.\n");
		return 1;
	}

	printf("Enter the matrix (%d x %d):\n", r, c);
	for (i = 0; i < r; i++)
		for (j = 0; j < c; j++)
			if (scanf("%d", &m[i][j]) != 1) { printf("Invalid input.\n"); return 1; }

	// Row i, column j of m becomes row j, column i of t
	for (i = 0; i < r; i++)
		for (j = 0; j < c; j++)
			t[j][i] = m[i][j];

	printf("\nTranspose (%d x %d):\n", c, r);
	for (i = 0; i < c; i++) {
		for (j = 0; j < r; j++)
			printf("%5d", t[i][j]);
		printf("\n");
	}
	return 0;
}
