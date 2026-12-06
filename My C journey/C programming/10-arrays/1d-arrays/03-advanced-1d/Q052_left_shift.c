/*
 * Q52 (Left shift, L3)
 * Shift all elements left by k positions, filling the vacated positions on the
 * right with zeros. Sample (k = 2): 1 2 3 4 5 -> 3 4 5 0 0
 * State how this differs from rotation.
 */
#include<stdio.h>

/*
 * Difference from rotation: in a rotation the elements that fall off one end
 * come back in at the other end, so no value is lost. In a shift they are
 * discarded and zeros are inserted instead.
 */
int main() {
    int arr[100];
    int n, i, k;

    printf("Enter number of elements (1-100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        printf("Invalid size.\n");
        return 1;
    }
    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }
    printf("Enter k (0 or more): ");
    if (scanf("%d", &k) != 1 || k < 0) {
        printf("Invalid k.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        if (i + k < n)
            arr[i] = arr[i + k];
        else
            arr[i] = 0;              // vacated position (also covers k >= n)
    }

    printf("After left shift: ");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
