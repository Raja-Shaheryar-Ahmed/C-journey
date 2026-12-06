/*
 * Q149 (Second largest with helper functions - L4)
 * Write countDistinct(int arr[], int size) and secondLargest(int arr[],
 * int size). In main(), call secondLargest only if the array has at least two
 * distinct values; otherwise print an appropriate message.
 */
#include<stdio.h>

int countDistinct(int arr[], int size) {
    int i, j, count = 0, seen;
    for (i = 0; i < size; i++) {
        seen = 0;
        for (j = 0; j < i; j++) { // already seen earlier?
            if (arr[j] == arr[i]) {
                seen = 1;
                break;
            }
        }
        if (!seen) count++;
    }
    return count;
}

// Assumes the array has at least two distinct values
int secondLargest(int arr[], int size) {
    int i, largest = arr[0], second = 0, hasSecond = 0;
    for (i = 1; i < size; i++) {
        if (arr[i] > largest) {
            second = largest;
            hasSecond = 1;
            largest = arr[i];
        } else if (arr[i] < largest && (!hasSecond || arr[i] > second)) {
            second = arr[i];
            hasSecond = 1;
        }
    }
    return second;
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

    if (countDistinct(arr, n) >= 2) {
        printf("\nSecond largest = %d\n", secondLargest(arr, n));
    } else {
        printf("\nNo second largest: the array has fewer than two distinct values.\n");
    }
    return 0;
}
