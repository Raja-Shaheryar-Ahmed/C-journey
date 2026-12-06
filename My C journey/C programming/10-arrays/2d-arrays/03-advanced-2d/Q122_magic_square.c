/*
 * Q122 (Magic square - L5)
 * Decide whether a square matrix is a magic square: every row, every
 * column and both diagonals have the same sum. Print that common sum if
 * it is.
 */
#include<stdio.h>

int main() {
	int m[10][10];
	int n, i, j, target, sum, ok = 1;

	printf("Enter the order of the square matrix (1-10): ");
	if (scanf("%d", &n) != 1 || n < 1 || n > 10) {
		printf("Invalid size. It must be between 1 and 10.\n");
		return 1;
	}

	printf("Enter the matrix (%d x %d):\n", n, n);
	for (i = 0; i < n; i++)
		for (j = 0; j < n; j++)
			if (scanf("%d", &m[i][j]) != 1) { printf("Invalid input.\n"); return 1; }

	// The first row's sum is the target every other line must match
	target = 0;
	for (j = 0; j < n; j++) target += m[0][j];

	for (i = 0; i < n; i++) {           // rows
		sum = 0;
		for (j = 0; j < n; j++) sum += m[i][j];
		if (sum != target) ok = 0;
	}
	for (j = 0; j < n; j++) {           // columns
		sum = 0;
		for (i = 0; i < n; i++) sum += m[i][j];
		if (sum != target) ok = 0;
	}
	sum = 0;                            // main diagonal
	for (i = 0; i < n; i++) sum += m[i][i];
	if (sum != target) ok = 0;
	sum = 0;                            // secondary diagonal
	for (i = 0; i < n; i++) sum += m[i][n - 1 - i];
	if (sum != target) ok = 0;

	if (ok) printf("\nIt is a magic square. Common sum = %d\n", target);
	else printf("\nNot a magic square.\n");
	return 0;
}
