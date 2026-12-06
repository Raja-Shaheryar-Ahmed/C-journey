/*
 * Q107 (Swapping rows - L3)
 * Swap two rows of a matrix chosen by the user and print the matrix
 * before and after. Validate both row numbers.
 */
#include<stdio.h>

int main() {
	int m[10][10];
	int r, c, i, j, r1, r2, t;

	printf("Enter rows and columns (1-10): ");
	if (scanf("%d %d", &r, &c) != 2 || r < 1 || r > 10 || c < 1 || c > 10) {
		printf("Invalid size. Rows and columns must be between 1 and 10.\n");
		return 1;
	}

	printf("Enter the matrix (%d x %d):\n", r, c);
	for (i = 0; i < r; i++)
		for (j = 0; j < c; j++)
			if (scanf("%d", &m[i][j]) != 1) { printf("Invalid input.\n"); return 1; }

	printf("Enter the two row numbers to swap (0 to %d): ", r - 1);
	if (scanf("%d %d", &r1, &r2) != 2 || r1 < 0 || r1 >= r || r2 < 0 || r2 >= r) {
		printf("Invalid row number.\n");
		return 1;
	}

	printf("\nBefore:\n");
	for (i = 0; i < r; i++) {
		for (j = 0; j < c; j++) printf("%5d", m[i][j]);
		printf("\n");
	}

	for (j = 0; j < c; j++) { // swap element by element
		t = m[r1][j];
		m[r1][j] = m[r2][j];
		m[r2][j] = t;
	}

	printf("\nAfter swapping rows %d and %d:\n", r1, r2);
	for (i = 0; i < r; i++) {
		for (j = 0; j < c; j++) printf("%5d", m[i][j]);
		printf("\n");
	}
	return 0;
}
