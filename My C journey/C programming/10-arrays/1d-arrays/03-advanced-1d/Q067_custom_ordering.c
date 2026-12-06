/*
 * Q67 (Custom ordering, L5)
 * Rearrange an array so that all even numbers come first in ascending order,
 * followed by all odd numbers in descending order.
 * Sample: 5 2 8 7 3 6 -> 2 6 8 7 5 3
 */
#include<stdio.h>

int main() {
    int arr[100];
    int n, i, j, t, evens = 0, k = 0;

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

    // Step 1: move even numbers to the front (swap, order does not matter yet)
    for (i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            t = arr[i]; arr[i] = arr[k]; arr[k] = t;
            k++;
        }
    }
    evens = k;                       // arr[0..evens-1] even, arr[evens..n-1] odd

    // Step 2: bubble sort the even part ascending
    for (i = 0; i < evens - 1; i++)
        for (j = 0; j < evens - 1 - i; j++)
            if (arr[j] > arr[j + 1]) {
                t = arr[j]; arr[j] = arr[j + 1]; arr[j + 1] = t;
            }

    // Step 3: bubble sort the odd part descending
    for (i = 0; i < n - evens - 1; i++)
        for (j = evens; j < n - 1 - i; j++)
            if (arr[j] < arr[j + 1]) {
                t = arr[j]; arr[j] = arr[j + 1]; arr[j + 1] = t;
            }

    printf("Rearranged array: ");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
