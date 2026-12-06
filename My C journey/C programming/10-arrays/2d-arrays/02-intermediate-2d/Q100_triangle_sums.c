/*
 * Q100 (Triangle sums - L3)
 * For a square matrix, print the sum of the elements above the main
 * diagonal, below the main diagonal, and on the main diagonal separately.
 */
#include<stdio.h>

int main() {
	int m[10][10];
	int n, i, j;
	int above = 0, below = 0, diag = 0;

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
			if (j > i) above += m[i][j];
			else if (j < i) below += m[i][j];
			else diag += m[i][j];
		}

	printf("\nAbove the main diagonal : %d\n", above);
	printf("Below the main diagonal : %d\n", below);
	printf("On the main diagonal    : %d\n", diag);
	return 0;
}
