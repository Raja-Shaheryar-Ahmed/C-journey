/*
 * Q101 (Occurrence count - L3)
 * Read a matrix and a value x. Print the total number of occurrences of x
 * and how many occur in each row.
 */
#include<stdio.h>

int main() {
	int m[10][10];
	int r, c, i, j, x, total = 0, rowCount[10];

	printf("Enter rows and columns (1-10): ");
	if (scanf("%d %d", &r, &c) != 2 || r < 1 || r > 10 || c < 1 || c > 10) {
		printf("Invalid size. Rows and columns must be between 1 and 10.\n");
		return 1;
	}

	printf("Enter the matrix (%d x %d):\n", r, c);
	for (i = 0; i < r; i++)
		for (j = 0; j < c; j++)
			if (scanf("%d", &m[i][j]) != 1) { printf("Invalid input.\n"); return 1; }

	printf("Enter the value x to count: ");
	if (scanf("%d", &x) != 1) { printf("Invalid input.\n"); return 1; }

	for (i = 0; i < r; i++) {
		rowCount[i] = 0;
		for (j = 0; j < c; j++)
			if (m[i][j] == x) rowCount[i]++;
		total += rowCount[i];
	}

	printf("\nTotal occurrences of %d: %d\n", x, total);
	for (i = 0; i < r; i++)
		printf("Row %d: %d\n", i, rowCount[i]);
	return 0;
}
