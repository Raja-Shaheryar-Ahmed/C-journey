/*
 * Q97 (Column minima - L3)
 * Print the smallest element of each column together with its row index.
 */
#include<stdio.h>

int main() {
	int m[10][10];
	int r, c, i, j, min, row;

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
	for (j = 0; j < c; j++) {
		min = m[0][j];
		row = 0;
		for (i = 1; i < r; i++)
			if (m[i][j] < min) {
				min = m[i][j];
				row = i;
			}
		printf("Column %d: smallest = %d at row %d\n", j, min, row);
	}
	return 0;
}
