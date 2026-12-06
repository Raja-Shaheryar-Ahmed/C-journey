/*
 * Q172 (Minesweeper counts - L5)
 * A 5x5 grid contains 1 for a mine and 0 for an empty cell. Build and print a
 * second grid in which every empty cell shows the number of mines in its (up
 * to eight) surrounding cells and every mine shows *.
 */
#include<stdio.h>

#define S 5

int main() {
	int grid[S][S];
	int i, j, di, dj;

	printf("Enter the %dx%d grid (1 = mine, 0 = empty):\n", S, S);
	for (i = 0; i < S; i++) {
		printf("Row %d: ", i);
		for (j = 0; j < S; j++) {
			if (scanf("%d", &grid[i][j]) != 1 || (grid[i][j] != 0 && grid[i][j] != 1)) {
				printf("Invalid input. Only 0 and 1 are allowed.\n");
				return 1;
			}
		}
	}

	printf("\nMinesweeper board:\n");
	for (i = 0; i < S; i++) {
		for (j = 0; j < S; j++) {
			if (grid[i][j] == 1) {
				printf("* ");
				continue;
			}
			int count = 0;
			for (di = -1; di <= 1; di++) {
				for (dj = -1; dj <= 1; dj++) {
					int r = i + di, c = j + dj;
					if (di == 0 && dj == 0) {
						continue; // skip the cell itself
					}
					if (r >= 0 && r < S && c >= 0 && c < S) { // stay inside the grid
						count += grid[r][c];
					}
				}
			}
			printf("%d ", count);
		}
		printf("\n");
	}

	return 0;
}
