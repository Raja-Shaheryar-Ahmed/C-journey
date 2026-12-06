/*
 * Q43 (Insertion, L3)
 * Insert a given value at a given position of an array. Validate the position,
 * check that the array has spare capacity, and print the array before and after.
 */
#include<stdio.h>

#define CAP 100

int main() {
    int arr[CAP];
    int n, i, pos, value;

    printf("Enter number of elements (1-%d): ", CAP);
    if (scanf("%d", &n) != 1 || n < 1 || n > CAP) {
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

    printf("Enter position (0-%d) and value to insert: ", n);
    if (scanf("%d %d", &pos, &value) != 2) {
        printf("Invalid input.\n");
        return 1;
    }
    if (n == CAP) {                  // no spare capacity
        printf("Array is full, cannot insert.\n");
        return 1;
    }
    if (pos < 0 || pos > n) {
        printf("Invalid position. It must be between 0 and %d.\n", n);
        return 1;
    }

    printf("\nBefore: ");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);

    for (i = n; i > pos; i--)        // shift right to make room
        arr[i] = arr[i - 1];
    arr[pos] = value;
    n++;

    printf("\nAfter : ");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
