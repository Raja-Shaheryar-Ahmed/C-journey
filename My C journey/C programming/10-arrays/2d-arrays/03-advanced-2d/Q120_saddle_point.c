/*
 * Q120 (Saddle point - L4)
 * A saddle point is an element that is the smallest in its row and the
 * largest in its column. Find and print all saddle points, or report that
 * there are none.
 */
#include<stdio.h>

int main() {
	int m[10][10];
	int r, c, i, j, k, isMin, isMax, found = 0;

	printf("Enter rows and columns (1-10): ");
	if (scanf("%d %d", &r, &c) != 2 || r < 1 || r > 10 || c < 1 || c > 10) {
		printf("Invalid size. Rows and columns must be between 1 and 10.\n");
		return 1;
	}

	printf("Enter the matrix (%d x %d):\n", r, c);
	for (i = 0; i < r; i++)
		for (j = 0; j < c; j++)
			if (scanf("%d", &m[i][j]) != 1) { printf("Invalid input.\n"); return 1; }

	printf("\n");
	for (i = 0; i < r; i++)
		for (j = 0; j < c; j++) {
			isMin = 1;
			for (k = 0; k < c; k++)       // smallest in its row (ties allowed)
				if (m[i][k] < m[i][j]) isMin = 0;
			isMax = 1;
			for (k = 0; k < r; k++)       // largest in its column (ties allowed)
				if (m[k][j] > m[i][j]) isMax = 0;
			if (isMin && isMax) {
				printf("Saddle point: %d at row %d, column %d\n", m[i][j], i, j);
				found = 1;
			}
		}

	if (!found) printf("No saddle point in this matrix.\n");
	return 0;
}
