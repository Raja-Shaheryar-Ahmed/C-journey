/*
 * Q118 (Second largest - L4)
 * Find the second largest distinct element of a matrix and its position.
 */
#include<stdio.h>

int main() {
	int m[10][10];
	int r, c, i, j;
	int largest, second, secondRow = -1, secondCol = -1, hasSecond = 0;

	printf("Enter rows and columns (1-10): ");
	if (scanf("%d %d", &r, &c) != 2 || r < 1 || r > 10 || c < 1 || c > 10) {
		printf("Invalid size. Rows and columns must be between 1 and 10.\n");
		return 1;
	}

	printf("Enter the matrix (%d x %d):\n", r, c);
	for (i = 0; i < r; i++)
		for (j = 0; j < c; j++)
			if (scanf("%d", &m[i][j]) != 1) { printf("Invalid input.\n"); return 1; }

	// Pass 1: the largest value
	largest = m[0][0];
	for (i = 0; i < r; i++)
		for (j = 0; j < c; j++)
			if (m[i][j] > largest) largest = m[i][j];

	// Pass 2: the biggest value that is strictly smaller than the largest
	for (i = 0; i < r; i++)
		for (j = 0; j < c; j++)
			if (m[i][j] < largest && (!hasSecond || m[i][j] > second)) {
				second = m[i][j];
				secondRow = i;
				secondCol = j; // first occurrence is kept because we use ">"
				hasSecond = 1;
			}

	if (!hasSecond)
		printf("\nNo second largest: all elements are equal.\n");
	else
		printf("\nLargest        : %d\nSecond largest : %d at row %d, column %d\n",
		       largest, second, secondRow, secondCol);
	return 0;
}
