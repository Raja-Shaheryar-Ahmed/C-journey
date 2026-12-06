/*
 * Q119 (Spiral traversal - L5)
 * Print the elements of an R x C matrix in spiral order starting from the
 * top-left corner. Sample for 1 2 3 / 4 5 6 / 7 8 9: 1 2 3 6 9 8 7 4 5.
 */
#include<stdio.h>

int main() {
	int m[10][10];
	int r, c, i, j;
	int top, bottom, left, right;

	printf("Enter rows and columns (1-10): ");
	if (scanf("%d %d", &r, &c) != 2 || r < 1 || r > 10 || c < 1 || c > 10) {
		printf("Invalid size. Rows and columns must be between 1 and 10.\n");
		return 1;
	}

	printf("Enter the matrix (%d x %d):\n", r, c);
	for (i = 0; i < r; i++)
		for (j = 0; j < c; j++)
			if (scanf("%d", &m[i][j]) != 1) { printf("Invalid input.\n"); return 1; }

	top = 0; bottom = r - 1; left = 0; right = c - 1;
	printf("\nSpiral order: ");
	while (top <= bottom && left <= right) {
		for (j = left; j <= right; j++) printf("%d ", m[top][j]);      // left to right
		top++;
		for (i = top; i <= bottom; i++) printf("%d ", m[i][right]);   // top to bottom
		right--;
		if (top <= bottom) {                                          // bottom row, right to left
			for (j = right; j >= left; j--) printf("%d ", m[bottom][j]);
			bottom--;
		}
		if (left <= right) {                                          // left column, bottom to top
			for (i = bottom; i >= top; i--) printf("%d ", m[i][left]);
			left++;
		}
	}
	printf("\n");
	return 0;
}
