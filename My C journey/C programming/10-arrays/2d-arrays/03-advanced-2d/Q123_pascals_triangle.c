/*
 * Q123 (Pascal's triangle - L4)
 * Generate and print the first n rows of Pascal's triangle using a 2D
 * array, where each inner element is the sum of the two elements above it.
 */
#include<stdio.h>

int main() {
	int p[15][15];
	int n, i, j, s;

	printf("Enter the number of rows (1-15): ");
	if (scanf("%d", &n) != 1 || n < 1 || n > 15) {
		printf("Invalid input. It must be between 1 and 15.\n");
		return 1;
	}

	for (i = 0; i < n; i++) {
		for (j = 0; j <= i; j++) {
			if (j == 0 || j == i)
				p[i][j] = 1;                          // edges are always 1
			else
				p[i][j] = p[i - 1][j - 1] + p[i - 1][j]; // sum of the two above
		}
	}

	printf("\n");
	for (i = 0; i < n; i++) {
		for (s = 0; s < (n - 1 - i) * 3; s++) printf(" "); // centre the triangle
		for (j = 0; j <= i; j++)
			printf("%6d", p[i][j]);
		printf("\n");
	}
	return 0;
}
