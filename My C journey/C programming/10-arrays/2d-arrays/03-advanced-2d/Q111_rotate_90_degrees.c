/*
 * Q111 (Rotation by 90 degrees - L4)
 * Rotate a square matrix by 90 degrees clockwise and print the result.
 * Then repeat for anticlockwise rotation.
 */
#include<stdio.h>

int main() {
	int m[10][10], cw[10][10], acw[10][10];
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

	for (i = 0; i < n; i++)
		for (j = 0; j < n; j++) {
			cw[j][n - 1 - i] = m[i][j];   // clockwise: row i becomes column n-1-i
			acw[n - 1 - j][i] = m[i][j];  // anticlockwise: row i becomes column i, reversed
		}

	printf("\nRotated 90 degrees clockwise:\n");
	for (i = 0; i < n; i++) {
		for (j = 0; j < n; j++) printf("%5d", cw[i][j]);
		printf("\n");
	}

	printf("\nRotated 90 degrees anticlockwise:\n");
	for (i = 0; i < n; i++) {
		for (j = 0; j < n; j++) printf("%5d", acw[i][j]);
		printf("\n");
	}
	return 0;
}
