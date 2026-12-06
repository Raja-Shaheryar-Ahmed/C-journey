/*
 * Q108 (Swapping columns - L3)
 * Swap two columns of a matrix chosen by the user and print the matrix
 * before and after.
 */
#include<stdio.h>

int main() {
	int m[10][10];
	int r, c, i, j, c1, c2, t;

	printf("Enter rows and columns (1-10): ");
	if (scanf("%d %d", &r, &c) != 2 || r < 1 || r > 10 || c < 1 || c > 10) {
		printf("Invalid size. Rows and columns must be between 1 and 10.\n");
		return 1;
	}

	printf("Enter the matrix (%d x %d):\n", r, c);
	for (i = 0; i < r; i++)
		for (j = 0; j < c; j++)
			if (scanf("%d", &m[i][j]) != 1) { printf("Invalid input.\n"); return 1; }

	printf("Enter the two column numbers to swap (0 to %d): ", c - 1);
	if (scanf("%d %d", &c1, &c2) != 2 || c1 < 0 || c1 >= c || c2 < 0 || c2 >= c) {
		printf("Invalid column number.\n");
		return 1;
	}

	printf("\nBefore:\n");
	for (i = 0; i < r; i++) {
		for (j = 0; j < c; j++) printf("%5d", m[i][j]);
		printf("\n");
	}

	for (i = 0; i < r; i++) {
		t = m[i][c1];
		m[i][c1] = m[i][c2];
		m[i][c2] = t;
	}

	printf("\nAfter swapping columns %d and %d:\n", c1, c2);
	for (i = 0; i < r; i++) {
		for (j = 0; j < c; j++) printf("%5d", m[i][j]);
		printf("\n");
	}
	return 0;
}
