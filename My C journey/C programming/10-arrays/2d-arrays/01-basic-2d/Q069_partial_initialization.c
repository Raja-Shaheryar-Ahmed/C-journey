/*
 * Q69 (Partial initialization, L1)
 * Declare int m[3][4] and initialize only the first two elements of the first
 * row and the first element of the second row. Print the matrix and explain
 * the values of the uninitialized elements.
 */
#include<stdio.h>

/*
 * Explanation: when an array is given an initializer list that covers only some
 * of its elements, the C standard says every remaining element is initialized
 * to zero (as for static storage). So m[0][2], m[0][3], m[1][1..3] and the
 * whole third row all hold 0. (Without any initializer, a local array would
 * hold garbage values.)
 */
int main() {
    int m[3][4] = {
        {10, 20},
        {30}
    };
    int i, j;

    printf("The matrix is:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 4; j++)
            printf("%4d", m[i][j]);
        printf("\n");
    }
    return 0;
}
