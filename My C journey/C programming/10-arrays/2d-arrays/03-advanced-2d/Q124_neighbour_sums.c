/*
 * Q124 (Neighbour sums - L5)
 * Build a new matrix in which each element is the sum of its existing up,
 * down, left and right neighbours in the original matrix. Handle border
 * and corner elements correctly.
 */
#include<stdio.h>

int main() {
	int m[10][10], res[10][10];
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

	for (i = 0; i < r; i++)
		for (j = 0; j < c; j++) {
			res[i][j] = 0;
			// Add a neighbour only if it exists, so borders and corners
			// simply have fewer terms and never read outside the matrix.
			if (i > 0)     res[i][j] += m[i - 1][j];
			if (i < r - 1) res[i][j] += m[i + 1][j];
			if (j > 0)     res[i][j] += m[i][j - 1];
			if (j < c - 1) res[i][j] += m[i][j + 1];
		}

	printf("\nNeighbour-sum matrix:\n");
	for (i = 0; i < r; i++) {
		for (j = 0; j < c; j++) printf("%6d", res[i][j]);
		printf("\n");
	}
	return 0;
}
