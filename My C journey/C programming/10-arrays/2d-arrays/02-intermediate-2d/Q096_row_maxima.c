/*
 * Q96 (Row maxima - L3)
 * Print the largest element of each row together with its column index.
 */
#include<stdio.h>

int main() {
	int m[10][10];
	int r, c, i, j, max, col;

	printf("Enter rows and columns (1-10): ");
	if (scanf("%d %d", &r, &c) != 2 || r < 1 || r > 10 || c < 1 || c > 10) {
		printf("Invalid size. Rows and columns must be between 1 and 10.\n");
		return 1;
	}

	printf("Enter the matrix (%d x %d):\n", r, c);
	for (i = 0; i < r; i++)
		for (j = 0; j < c; j++)
			if (scanf("%d", &m[i][j]) != 1) { printf("Invalid input.\n"); return 1; }

	printf("\n");
	for (i = 0; i < r; i++) {
		max = m[i][0]; // start with the first element of the row
		col = 0;
		for (j = 1; j < c; j++)
			if (m[i][j] > max) {
				max = m[i][j];
				col = j;
			}
		printf("Row %d: largest = %d at column %d\n", i, max, col);
	}
	return 0;
}
