/*
 * Q155 (Running totals - L4)
 * Write void prefixSum(int arr[], int size) that replaces each element with
 * the sum of all elements up to and including it.
 * Sample: 2 4 1 3 -> 2 6 7 10. Display the array in main() before and after.
 */
#include<stdio.h>

void prefixSum(int arr[], int size) {
    int i;
    for (i = 1; i < size; i++) {
        arr[i] = arr[i] + arr[i - 1]; // previous element already holds its running total
    }
}

int main() {
    int arr[100];
    int n, i;

    printf("Enter number of elements (1-100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        printf("Invalid size. It must be between 1 and 100.\n");
        return 1;
    }

    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    printf("\nBefore: ");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    prefixSum(arr, n);
    printf("\nAfter : ");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
