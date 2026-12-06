/*
 * Q116 (Duplicates in a matrix - L4)
 * Print every value that occurs more than once anywhere in a matrix, each
 * once, along with its number of occurrences.
 */
#include<stdio.h>

int main() {
	int m[10][10];
	int r, c, i, j, k, l, count, found = 0;
	int seen[100], seenCount = 0, isSeen;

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
			// skip values already reported
			isSeen = 0;
			for (k = 0; k < seenCount; k++)
				if (seen[k] == m[i][j]) isSeen = 1;
			if (isSeen) continue;

			count = 0;
			for (k = 0; k < r; k++)
				for (l = 0; l < c; l++)
					if (m[k][l] == m[i][j]) count++;

			if (count > 1) {
				printf("%d occurs %d times\n", m[i][j], count);
				seen[seenCount++] = m[i][j];
				found = 1;
			}
		}

	if (!found) printf("No duplicate values in the matrix.\n");
	return 0;
}
