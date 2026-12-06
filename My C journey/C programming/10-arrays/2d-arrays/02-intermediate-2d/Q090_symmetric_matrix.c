/*
 * Q90 (Symmetric matrix - L3)
 * Decide whether a square matrix is symmetric. Print the first pair of
 * elements that violates symmetry if it is not.
 */
#include<stdio.h>

int main() {
	int m[10][10];
	int n, i, j;
	int vi = -1, vj = -1; // first violating pair

	printf("Enter the order of the square matrix (1-10): ");
	if (scanf("%d", &n) != 1 || n < 1 || n > 10) {
		printf("Invalid size. It must be between 1 and 10.\n");
		return 1;
	}

	printf("Enter the matrix (%d x %d):\n", n, n);
	for (i = 0; i < n; i++)
		for (j = 0; j < n; j++)
			if (scanf("%d", &m[i][j]) != 1) { printf("Invalid input.\n"); return 1; }

	// Only the upper triangle needs checking: compare m[i][j] with m[j][i]
	for (i = 0; i < n && vi == -1; i++)
		for (j = i + 1; j < n; j++)
			if (m[i][j] != m[j][i]) {
				vi = i;
				vj = j;
				break;
			}

	if (vi == -1)
		printf("\nThe matrix is symmetric.\n");
	else
		printf("\nNot symmetric: m[%d][%d] = %d but m[%d][%d] = %d.\n",
		       vi, vj, m[vi][vj], vj, vi, m[vj][vi]);
	return 0;
}
