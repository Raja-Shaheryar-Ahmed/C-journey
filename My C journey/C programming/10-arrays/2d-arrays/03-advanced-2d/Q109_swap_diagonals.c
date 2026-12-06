/*
 * Q109 (Swapping diagonals - L4)
 * Interchange the main-diagonal elements with the secondary-diagonal
 * elements of a square matrix and print the result.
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

	// In each row swap m[i][i] with m[i][n-1-i]. For odd n the centre
	// swaps with itself, so it stays unchanged.
	for (i = 0; i < n; i++) {
		t = m[i][i];
		m[i][i] = m[i][n - 1 - i];
		m[i][n - 1 - i] = t;
	}

	printf("\nAfter interchanging the diagonals:\n");
	for (i = 0; i < n; i++) {
		for (j = 0; j < n; j++) printf("%5d", m[i][j]);
		printf("\n");
	}
	return 0;
}
