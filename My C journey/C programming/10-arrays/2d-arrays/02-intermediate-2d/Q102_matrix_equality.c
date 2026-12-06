/*
 * Q102 (Matrix equality - L3)
 * Decide whether two matrices of the same dimensions are equal. If their
 * dimensions differ, say so before comparing.
 */
#include<stdio.h>

int main() {
	int a[10][10], b[10][10];
	int r1, c1, r2, c2, i, j, equal = 1;

	printf("Enter rows and columns of matrix A (1-10): ");
	if (scanf("%d %d", &r1, &c1) != 2 || r1 < 1 || r1 > 10 || c1 < 1 || c1 > 10) {
		printf("Invalid size. Rows and columns must be between 1 and 10.\n");
		return 1;
	}
	printf("Enter rows and columns of matrix B (1-10): ");
	if (scanf("%d %d", &r2, &c2) != 2 || r2 < 1 || r2 > 10 || c2 < 1 || c2 > 10) {
		printf("Invalid size. Rows and columns must be between 1 and 10.\n");
		return 1;
	}

	// Different dimensions can never be equal, so stop before reading data
	if (r1 != r2 || c1 != c2) {
		printf("\nDimensions differ (%d x %d vs %d x %d). The matrices are not equal.\n",
		       r1, c1, r2, c2);
		return 0;
	}

	printf("Enter matrix A (%d x %d):\n", r1, c1);
	for (i = 0; i < r1; i++)
		for (j = 0; j < c1; j++)
			if (scanf("%d", &a[i][j]) != 1) { printf("Invalid input.\n"); return 1; }

	printf("Enter matrix B (%d x %d):\n", r2, c2);
	for (i = 0; i < r2; i++)
		for (j = 0; j < c2; j++)
			if (scanf("%d", &b[i][j]) != 1) { printf("Invalid input.\n"); return 1; }

	for (i = 0; i < r1; i++)
		for (j = 0; j < c1; j++)
			if (a[i][j] != b[i][j]) equal = 0;

	if (equal) printf("\nThe matrices are equal.\n");
	else printf("\nThe matrices are NOT equal.\n");
	return 0;
}
