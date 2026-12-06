/*
 * Q129 (Maximum through a function - L2)
 * Write int findMax(int arr[], int size) that returns the largest element.
 * Print it in main().
 */
#include<stdio.h>

int findMax(int arr[], int size) {
    int i, max = arr[0]; // start from arr[0] so all-negative arrays also work
    for (i = 1; i < size; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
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

    printf("\nLargest element = %d\n", findMax(arr, n));
    return 0;
}
