/*
 * Q77 (Maximum and minimum, L2)
 * Find the largest and smallest elements of a matrix and print each along with
 * its row and column position.
 */
#include<stdio.h>

int main() {
    int m[10][10];
    int r, c, i, j;
    int max, min, maxR = 0, maxC = 0, minR = 0, minC = 0;

    printf("Enter number of rows and columns (1-10 each): ");
    if (scanf("%d %d", &r, &c) != 2 || r < 1 || r > 10 || c < 1 || c > 10) {
        printf("Invalid dimensions.\n");
        return 1;
    }
    printf("Enter %d elements, row by row:\n", r * c);
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            if (scanf("%d", &m[i][j]) != 1) {
                printf("Invalid input.\n");
                return 1;
            }

    max = min = m[0][0];
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            if (m[i][j] > max) { max = m[i][j]; maxR = i; maxC = j; }
            if (m[i][j] < min) { min = m[i][j]; minR = i; minC = j; }
        }
    }

    printf("Largest  : %d at row %d, column %d\n", max, maxR, maxC);
    printf("Smallest : %d at row %d, column %d\n", min, minR, minC);
    return 0;
}
