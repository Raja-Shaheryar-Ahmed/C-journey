/*
 * Q137 (Reversing in a function - L3)
 * Write void reverseArray(int arr[], int size) that reverses the array in
 * place. In main(), print the array before and after the call.
 */
#include<stdio.h>

void reverseArray(int arr[], int size) {
    int i, temp;
    for (i = 0; i < size / 2; i++) {
        temp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = temp;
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

    reverseArray(arr, n);

    printf("\nAfter : ");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
