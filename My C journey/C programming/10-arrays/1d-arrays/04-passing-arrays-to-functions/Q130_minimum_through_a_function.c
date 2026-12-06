/*
 * Q130 (Minimum through a function - L2)
 * Write int findMin(int arr[], int size) that returns the smallest element.
 * Print it in main().
 */
#include<stdio.h>

int findMin(int arr[], int size) {
    int i, min = arr[0];
    for (i = 1; i < size; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
    }
    return min;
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

    printf("\nSmallest element = %d\n", findMin(arr, n));
    return 0;
}
