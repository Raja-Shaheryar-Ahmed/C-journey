/*
 * Q71 (Variable dimensions, L1)
 * Read the number of rows R and columns C (each at most 10), then read an RxC
 * matrix and display it. Reject dimensions outside the allowed range.
 */
#include<stdio.h>

int main() {
    int m[10][10];
    int r, c, i, j;

    printf("Enter number of rows and columns (1-10 each): ");
    if (scanf("%d %d", &r, &c) != 2 || r < 1 || r > 10 || c < 1 || c > 10) {
        printf("Invalid dimensions. Each must be between 1 and 10.\n");
        return 1;
    }

    printf("Enter %d elements, row by row:\n", r * c);
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            if (scanf("%d", &m[i][j]) != 1) {
                printf("Invalid input.\n");
                return 1;
            }
        }
    }

    printf("\nThe %dx%d matrix is:\n", r, c);
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++)
            printf("%5d", m[i][j]);
        printf("\n");
    }
    return 0;
}
