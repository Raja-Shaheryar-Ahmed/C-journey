/*
 * Q173 (Sudoku checking - L5)
 * Read a completed 9x9 Sudoku grid. Decide whether every row and every
 * column contains each of the digits 1 to 9 exactly once, and print which
 * rows or columns are invalid. All work happens in main().
 */
#include<stdio.h>

int main() {
	int g[9][9];
	int i, j;

	printf("Enter the 9x9 grid (digits 1-9), 9 numbers per row:\n");
	for (i = 0; i < 9; i++) {
		printf("Row %d: ", i + 1);
		for (j = 0; j < 9; j++) {
			if (scanf("%d", &g[i][j]) != 1) {
				printf("Invalid input.\n");
				return 1;
			}
		}
	}

	int badRows = 0, badCols = 0;

	printf("\n");
	for (i = 0; i < 9; i++) {
		int seen[10] = {0}, ok = 1;
		for (j = 0; j < 9; j++) {
			int v = g[i][j];
			if (v < 1 || v > 9 || seen[v]) {
				ok = 0; // out of range or repeated digit
			} else {
				seen[v] = 1;
			}
		}
		if (!ok) {
			printf("Row %d is invalid\n", i + 1);
			badRows++;
		}
	}

	for (j = 0; j < 9; j++) {
		int seen[10] = {0}, ok = 1;
		for (i = 0; i < 9; i++) {
			int v = g[i][j];
			if (v < 1 || v > 9 || seen[v]) {
				ok = 0;
			} else {
				seen[v] = 1;
			}
		}
		if (!ok) {
			printf("Column %d is invalid\n", j + 1);
			badCols++;
		}
	}

	if (badRows == 0 && badCols == 0) {
		printf("All rows and columns are valid.\n");
	} else {
		printf("Result: %d invalid row(s), %d invalid column(s).\n", badRows, badCols);
	}

	return 0;
}
