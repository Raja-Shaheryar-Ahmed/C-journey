/*
 * Q114 (Sorting each row - L4)
 * Sort every row of a matrix independently in ascending order and print
 * the result.
 */
#include<stdio.h>

int main() {
	int m[10][10];
	int r, c, i, j, k, t;

	printf("Enter rows and columns (1-10): ");
	if (scanf("%d %d", &r, &c) != 2 || r < 1 || r > 10 || c < 1 || c > 10) {
		printf("Invalid size. Rows and columns must be between 1 and 10.\n");
		return 1;
	}

	printf("Enter the matrix (%d x %d):\n", r, c);
	for (i = 0; i < r; i++)
		for (j = 0; j < c; j++)
			if (scanf("%d", &m[i][j]) != 1) { printf("Invalid input.\n"); return 1; }

	// Bubble sort applied to each row on its own
	for (i = 0; i < r; i++)
		for (j = 0; j < c - 1; j++)
			for (k = 0; k < c - 1 - j; k++)
				if (m[i][k] > m[i][k + 1]) {
					t = m[i][k];
					m[i][k] = m[i][k + 1];
					m[i][k + 1] = t;
				}

	printf("\nEach row sorted in ascending order:\n");
	for (i = 0; i < r; i++) {
		for (j = 0; j < c; j++) printf("%5d", m[i][j]);
		printf("\n");
	}
	return 0;
}
