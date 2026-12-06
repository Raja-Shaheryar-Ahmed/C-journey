/*
 * Q104 (Both diagonals - L3)
 * For a square matrix of odd order, print the sum of both diagonals. The
 * centre element belongs to both diagonals and must be counted only once.
 */
#include<stdio.h>

int main() {
	int m[10][10];
	int n, i, j, sum = 0;

	printf("Enter the odd order of the square matrix (1-9): ");
	if (scanf("%d", &n) != 1 || n < 1 || n > 9 || n % 2 == 0) {
		printf("Invalid size. It must be an odd number between 1 and 9.\n");
		return 1;
	}

	printf("Enter the matrix (%d x %d):\n", n, n);
	for (i = 0; i < n; i++)
		for (j = 0; j < n; j++)
			if (scanf("%d", &m[i][j]) != 1) { printf("Invalid input.\n"); return 1; }

	for (i = 0; i < n; i++) {
		sum += m[i][i];             // main diagonal
		if (i != n - 1 - i)         // skip the centre on the second diagonal
			sum += m[i][n - 1 - i];
	}

	printf("\nSum of both diagonals (centre counted once) = %d\n", sum);
	return 0;
}
