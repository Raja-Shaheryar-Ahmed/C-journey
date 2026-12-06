/*
 * Q88 (Scalar multiplication - L2)
 * Multiply every element of a matrix by a scalar read from the user and
 * print the result matrix.
 */
#include<stdio.h>

int main() {
	int m[10][10], res[10][10];
	int r, c, i, j, k;

	printf("Enter rows and columns (1-10): ");
	if (scanf("%d %d", &r, &c) != 2 || r < 1 || r > 10 || c < 1 || c > 10) {
		printf("Invalid size. Rows and columns must be between 1 and 10.\n");
		return 1;
	}

	printf("Enter the matrix (%d x %d):\n", r, c);
	for (i = 0; i < r; i++)
		for (j = 0; j < c; j++)
			if (scanf("%d", &m[i][j]) != 1) { printf("Invalid input.\n"); return 1; }

	printf("Enter the scalar: ");
	if (scanf("%d", &k) != 1) { printf("Invalid input.\n"); return 1; }

	printf("\nMatrix x %d =\n", k);
	for (i = 0; i < r; i++) {
		for (j = 0; j < c; j++) {
			res[i][j] = m[i][j] * k;
			printf("%6d", res[i][j]);
		}
		printf("\n");
	}
	return 0;
}
