/*
 * Q93 (Upper triangular - L3)
 * Decide whether a square matrix is upper triangular (all elements below
 * the main diagonal are zero).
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

	for (i = 1; i < n; i++)
		for (j = 0; j < i; j++) // j < i means below the diagonal
			if (m[i][j] != 0) ok = 0;

	if (ok) printf("\nThe matrix is upper triangular.\n");
	else printf("\nThe matrix is NOT upper triangular.\n");
	return 0;
}
