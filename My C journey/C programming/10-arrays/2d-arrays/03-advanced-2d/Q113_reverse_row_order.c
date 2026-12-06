/*
 * Q113 (Reversing columns - L3)
 * Reverse the order of the rows of a matrix so that the first row becomes
 * the last (a vertical flip), and print it.
 */
#include<stdio.h>

int main() {
	int m[10][10];
	int r, c, i, j, t;

	printf("Enter rows and columns (1-10): ");
	if (scanf("%d %d", &r, &c) != 2 || r < 1 || r > 10 || c < 1 || c > 10) {
		printf("Invalid size. Rows and columns must be between 1 and 10.\n");
		return 1;
	}

	printf("Enter the matrix (%d x %d):\n", r, c);
	for (i = 0; i < r; i++)
		for (j = 0; j < c; j++)
			if (scanf("%d", &m[i][j]) != 1) { printf("Invalid input.\n"); return 1; }

	for (i = 0; i < r / 2; i++)
		for (j = 0; j < c; j++) { // swap row i with row r-1-i
			t = m[i][j];
			m[i][j] = m[r - 1 - i][j];
			m[r - 1 - i][j] = t;
		}

	printf("\nRow order reversed (vertical flip):\n");
	for (i = 0; i < r; i++) {
		for (j = 0; j < c; j++) printf("%5d", m[i][j]);
		printf("\n");
	}
	return 0;
}
