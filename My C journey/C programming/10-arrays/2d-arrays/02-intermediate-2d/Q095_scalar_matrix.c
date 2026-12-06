/*
 * Q95 (Scalar matrix - L3)
 * Decide whether a square matrix is a scalar matrix: a diagonal matrix
 * whose diagonal elements are all equal. Print the scalar value if it is.
 */
#include<stdio.h>

int main() {
	int m[10][10];
	int n, i, j, ok = 1;

	printf("Enter the order of the square matrix (1-10): ");
	if (scanf("%d", &n) != 1 || n < 1 || n > 10) {
		printf("Invalid size. It must be between 1 and 10.\n");
		return 1;
	}

	printf("Enter the matrix (%d x %d):\n", n, n);
	for (i = 0; i < n; i++)
		for (j = 0; j < n; j++)
			if (scanf("%d", &m[i][j]) != 1) { printf("Invalid input.\n"); return 1; }

	for (i = 0; i < n; i++)
		for (j = 0; j < n; j++) {
			if (i != j && m[i][j] != 0) ok = 0;          // must be diagonal
			if (i == j && m[i][j] != m[0][0]) ok = 0;    // diagonal values equal
		}

	if (ok) printf("\nScalar matrix with scalar value %d.\n", m[0][0]);
	else printf("\nThe matrix is NOT a scalar matrix.\n");
	return 0;
}
