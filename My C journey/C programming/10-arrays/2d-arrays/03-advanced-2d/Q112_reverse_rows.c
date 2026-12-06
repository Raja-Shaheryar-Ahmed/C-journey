/*
 * Q112 (Reversing rows - L3)
 * Reverse the elements of every row of a matrix (a horizontal mirror
 * image) and print it.
 */
#include<stdio.h>

int main() {
	int m[10][10];
	int r, c, i, j, t;

	printf("Enter rows and columns (1-10): ");
	if (scanf("%d %d", &r, &c) != 2 || r < 1 || r > 10 || c < 1 || c > 10) {
		printf("Invalid size. Rows and columns must be between 1 and 10.\n");
		return 1;
	}

	printf("Enter the matrix (%d x %d):\n", r, c);
	for (i = 0; i < r; i++)
		for (j = 0; j < c; j++)
			if (scanf("%d", &m[i][j]) != 1) { printf("Invalid input.\n"); return 1; }

	for (i = 0; i < r; i++)
		for (j = 0; j < c / 2; j++) { // swap the left half with the right half
			t = m[i][j];
			m[i][j] = m[i][c - 1 - j];
			m[i][c - 1 - j] = t;
		}

	printf("\nEach row reversed:\n");
	for (i = 0; i < r; i++) {
		for (j = 0; j < c; j++) printf("%5d", m[i][j]);
		printf("\n");
	}
	return 0;
}
