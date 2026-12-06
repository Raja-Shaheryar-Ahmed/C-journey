/*
 * Q70 (Input and output, L1)
 * Read a 3x3 matrix from the user and display it in matrix form.
 */
#include<stdio.h>

int main() {
    int m[3][3];
    int i, j;

    printf("Enter the 9 elements of the 3x3 matrix, row by row:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            if (scanf("%d", &m[i][j]) != 1) {
                printf("Invalid input.\n");
                return 1;
            }
        }
    }

    printf("\nThe matrix is:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++)
            printf("%4d", m[i][j]);
        printf("\n");
    }
    return 0;
}
