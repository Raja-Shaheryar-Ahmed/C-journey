/*
 * Q110 (In-place transpose - L4)
 * Transpose a square matrix in place, without using a second matrix.
 */
#include<stdio.h>

int main() {
	int m[10][10];
	int n, i, j, t;

	printf("Enter the order of the square matrix (1-10): ");
	if (scanf("%d", &n) != 1 || n < 1 || n > 10) {
		printf("Invalid size. It must be between 1 and 10.\n");
		return 1;
	}

	printf("Enter the matrix (%d x %d):\n", n, n);
	for (i = 0; i < n; i++)
		for (j = 0; j < n; j++)
			if (scanf("%d", &m[i][j]) != 1) { printf("Invalid input.\n"); return 1; }

	// Swap only above the diagonal. Going over the whole matrix would swap
	// every pair twice and undo the work.
	for (i = 0; i < n; i++)
		for (j = i + 1; j < n; j++) {
			t = m[i][j];
			m[i][j] = m[j][i];
			m[j][i] = t;
		}

	printf("\nTranspose:\n");
	for (i = 0; i < n; i++) {
		for (j = 0; j < n; j++) printf("%5d", m[i][j]);
		printf("\n");
	}
	return 0;
}
