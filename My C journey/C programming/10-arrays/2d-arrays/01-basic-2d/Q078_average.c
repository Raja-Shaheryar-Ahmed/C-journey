/*
 * Q78 (Average, L2)
 * Print the average of all elements of a matrix to 2 decimal places, and count
 * how many elements are above that average.
 */
#include<stdio.h>

int main() {
    int m[10][10];
    int r, c, i, j, sum = 0, above = 0;
    float avg;

    printf("Enter number of rows and columns (1-10 each): ");
    if (scanf("%d %d", &r, &c) != 2 || r < 1 || r > 10 || c < 1 || c > 10) {
        printf("Invalid dimensions.\n");
        return 1;
    }
    printf("Enter %d elements, row by row:\n", r * c);
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++) {
            if (scanf("%d", &m[i][j]) != 1) {
                printf("Invalid input.\n");
                return 1;
            }
            sum += m[i][j];
        }

    avg = (float)sum / (r * c);      // cast so the decimal part is kept

    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            if (m[i][j] > avg) above++;

    printf("Average: %.2f\n", avg);
    printf("Elements above the average: %d\n", above);
    return 0;
}
