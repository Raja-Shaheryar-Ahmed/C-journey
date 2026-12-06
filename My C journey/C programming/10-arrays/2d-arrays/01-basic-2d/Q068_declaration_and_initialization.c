/*
 * Q68 (Declaration and initialization, L1)
 * Declare a 3x3 integer matrix, initialize it at the time of declaration, and
 * print it in proper matrix (row-by-row) form.
 */
#include<stdio.h>

int main() {
    int m[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    int i, j;

    printf("The matrix is:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++)
            printf("%4d", m[i][j]);
        printf("\n");                // new line after every row
    }
    return 0;
}
