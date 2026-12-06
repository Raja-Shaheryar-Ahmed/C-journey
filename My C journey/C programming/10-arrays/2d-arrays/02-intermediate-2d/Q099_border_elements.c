/*
 * Q99 (Border elements - L3)
 * Print the sum of the border elements (first and last rows, first and
 * last columns) of a matrix, counting corner elements only once.
 */
#include<stdio.h>

int main() {
	int m[10][10];
	int r, c, i, j, sum = 0;

	printf("Enter rows and columns (1-10): ");
	if (scanf("%d %d", &r, &c) != 2 || r < 1 || r > 10 || c < 1 || c > 10) {
		printf("Invalid size. Rows and columns must be between 1 and 10.\n");
		return 1;
	}

	printf("Enter the matrix (%d x %d):\n", r, c);
	for (i = 0; i < r; i++)
		for (j = 0; j < c; j++)
			if (scanf("%d", &m[i][j]) != 1) { printf("Invalid input.\n"); return 1; }

	// One visit per element, so corners are naturally counted once
	for (i = 0; i < r; i++)
		for (j = 0; j < c; j++)
			if (i == 0 || i == r - 1 || j == 0 || j == c - 1)
				sum += m[i][j];

	printf("\nSum of border elements = %d\n", sum);
	return 0;
}
