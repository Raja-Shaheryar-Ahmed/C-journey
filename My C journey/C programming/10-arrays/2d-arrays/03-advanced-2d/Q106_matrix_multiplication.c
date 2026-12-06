/*
 * Q106 (Matrix multiplication - L4)
 * Multiply an R1 x C1 matrix by an R2 x C2 matrix. First check that
 * multiplication is possible and print a message if it is not.
 */
#include<stdio.h>

int main() {
	int a[10][10], b[10][10], p[10][10];
	int r1, c1, r2, c2, i, j, k;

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

	// A x B exists only when columns of A equal rows of B
	if (c1 != r2) {
		printf("\nMultiplication not possible: columns of A (%d) != rows of B (%d).\n", c1, r2);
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
		for (j = 0; j < c2; j++) {
			p[i][j] = 0;
			for (k = 0; k < c1; k++)
				p[i][j] += a[i][k] * b[k][j]; // row of A times column of B
		}

	printf("\nA x B (%d x %d):\n", r1, c2);
	for (i = 0; i < r1; i++) {
		for (j = 0; j < c2; j++)
			printf("%6d", p[i][j]);
		printf("\n");
	}
	return 0;
}
