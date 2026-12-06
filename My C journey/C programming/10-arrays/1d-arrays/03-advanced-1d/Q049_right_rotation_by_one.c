/*
 * Q49 (Right rotation by one, L3)
 * Rotate an array to the right by one position.
 * Sample: 1 2 3 4 5 -> 5 1 2 3 4
 */
#include<stdio.h>

int main() {
    int arr[100];
    int n, i, last;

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

    last = arr[n - 1];               // save the element that wraps around
    for (i = n - 1; i > 0; i--)
        arr[i] = arr[i - 1];
    arr[0] = last;

    printf("After right rotation: ");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
