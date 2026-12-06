/*
 * Q103 (Pattern display - L3)
 * Display a square matrix with all elements below the main diagonal
 * replaced by zero (without changing the original), then display it with
 * all elements above the main diagonal replaced by zero.
 */
#include<stdio.h>

int main() {
	int m[10][10];
	int n, i, j;

	printf("Enter the order of the square matrix (1-10): ");
	if (scanf("%d", &n) != 1 || n < 1 || n > 10) {
		printf("Invalid size. It must be between 1 and 10.\n");
		return 1;
	}

	printf("Enter the matrix (%d x %d):\n", n, n);
	for (i = 0; i < n; i++)
		for (j = 0; j < n; j++)
			if (scanf("%d", &m[i][j]) != 1) { printf("Invalid input.\n"); return 1; }

	// The original is never modified: we just print 0 instead of the value
	printf("\nBelow the diagonal replaced by zero:\n");
	for (i = 0; i < n; i++) {
		for (j = 0; j < n; j++)
			printf("%5d", (j < i) ? 0 : m[i][j]);
		printf("\n");
	}

	printf("\nAbove the diagonal replaced by zero:\n");
	for (i = 0; i < n; i++) {
		for (j = 0; j < n; j++)
			printf("%5d", (j > i) ? 0 : m[i][j]);
		printf("\n");
	}

	printf("\nOriginal matrix (unchanged):\n");
	for (i = 0; i < n; i++) {
		for (j = 0; j < n; j++)
			printf("%5d", m[i][j]);
		printf("\n");
	}
	return 0;
}
