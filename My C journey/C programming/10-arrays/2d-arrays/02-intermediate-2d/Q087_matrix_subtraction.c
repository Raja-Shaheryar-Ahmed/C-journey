/*
 * Q87 (Matrix subtraction - L2)
 * Read two matrices and print A - B. Also print B - A and state whether
 * the two results are related.
 */
#include<stdio.h>

int main() {
	int a[10][10], b[10][10];
	int r, c, i, j;
	int related = 1;

	printf("Enter rows and columns (1-10): ");
	if (scanf("%d %d", &r, &c) != 2 || r < 1 || r > 10 || c < 1 || c > 10) {
		printf("Invalid size. Rows and columns must be between 1 and 10.\n");
		return 1;
	}

	printf("Enter matrix A (%d x %d):\n", r, c);
	for (i = 0; i < r; i++)
		for (j = 0; j < c; j++)
			if (scanf("%d", &a[i][j]) != 1) { printf("Invalid input.\n"); return 1; }

	printf("Enter matrix B (%d x %d):\n", r, c);
	for (i = 0; i < r; i++)
		for (j = 0; j < c; j++)
			if (scanf("%d", &b[i][j]) != 1) { printf("Invalid input.\n"); return 1; }

	printf("\nA - B =\n");
	for (i = 0; i < r; i++) {
		for (j = 0; j < c; j++)
			printf("%5d", a[i][j] - b[i][j]);
		printf("\n");
	}

	printf("\nB - A =\n");
	for (i = 0; i < r; i++) {
		for (j = 0; j < c; j++) {
			printf("%5d", b[i][j] - a[i][j]);
			if ((b[i][j] - a[i][j]) != -(a[i][j] - b[i][j])) related = 0;
		}
		printf("\n");
	}

	// Every element of B - A is the negative of the matching element of A - B
	if (related)
		printf("\nRelation: B - A = -(A - B). Each element is the negative of the other.\n");
	return 0;
}
