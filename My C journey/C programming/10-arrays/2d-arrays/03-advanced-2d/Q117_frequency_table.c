/*
 * Q117 (Frequency table - L4)
 * Print each distinct element of a matrix with its frequency, in order of
 * first appearance (row by row).
 */
#include<stdio.h>

int main() {
	int m[10][10];
	int r, c, i, j, k, found;
	int value[100], freq[100], distinct = 0;

	printf("Enter rows and columns (1-10): ");
	if (scanf("%d %d", &r, &c) != 2 || r < 1 || r > 10 || c < 1 || c > 10) {
		printf("Invalid size. Rows and columns must be between 1 and 10.\n");
		return 1;
	}

	printf("Enter the matrix (%d x %d):\n", r, c);
	for (i = 0; i < r; i++)
		for (j = 0; j < c; j++)
			if (scanf("%d", &m[i][j]) != 1) { printf("Invalid input.\n"); return 1; }

	// Walking row by row keeps the table in order of first appearance
	for (i = 0; i < r; i++)
		for (j = 0; j < c; j++) {
			found = 0;
			for (k = 0; k < distinct; k++)
				if (value[k] == m[i][j]) {
					freq[k]++;
					found = 1;
					break;
				}
			if (!found) {
				value[distinct] = m[i][j];
				freq[distinct] = 1;
				distinct++;
			}
		}

	printf("\nElement  Frequency\n");
	for (k = 0; k < distinct; k++)
		printf("%7d  %9d\n", value[k], freq[k]);
	return 0;
}
