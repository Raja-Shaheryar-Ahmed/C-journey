/*
 * Q115 (Sorting the whole matrix - L4)
 * Sort all elements of a matrix in ascending order so that, read row by
 * row, the whole matrix is in order.
 */
#include<stdio.h>

int main() {
	int m[10][10];
	int r, c, i, j, total, t;

	printf("Enter rows and columns (1-10): ");
	if (scanf("%d %d", &r, &c) != 2 || r < 1 || r > 10 || c < 1 || c > 10) {
		printf("Invalid size. Rows and columns must be between 1 and 10.\n");
		return 1;
	}

	printf("Enter the matrix (%d x %d):\n", r, c);
	for (i = 0; i < r; i++)
		for (j = 0; j < c; j++)
			if (scanf("%d", &m[i][j]) != 1) { printf("Invalid input.\n"); return 1; }

	// Treat the matrix as one long line: position p is row p / c, column p % c
	total = r * c;
	for (i = 0; i < total - 1; i++)
		for (j = 0; j < total - 1 - i; j++) {
			int *x = &m[j / c][j % c];
			int *y = &m[(j + 1) / c][(j + 1) % c];
			if (*x > *y) {
				t = *x;
				*x = *y;
				*y = t;
			}
		}

	printf("\nSorted matrix (row by row):\n");
	for (i = 0; i < r; i++) {
		for (j = 0; j < c; j++) printf("%5d", m[i][j]);
		printf("\n");
	}
	return 0;
}
