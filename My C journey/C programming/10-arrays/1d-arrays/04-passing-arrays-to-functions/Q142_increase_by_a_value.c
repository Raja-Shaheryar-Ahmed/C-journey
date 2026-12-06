/*
 * Q142 (Increase by a value - L3)
 * Write void addToAll(int arr[], int size, int k) that adds k to every
 * element. In main(), display the array before and after, using a separate
 * display function.
 */
#include<stdio.h>

void display(int arr[], int size) {
    int i;
    for (i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void addToAll(int arr[], int size, int k) {
    int i;
    for (i = 0; i < size; i++) {
        arr[i] += k;
    }
}

int main() {
    int arr[100];
    int k;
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

    printf("Enter the value k to add to every element: ");
    if (scanf("%d", &k) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("\nBefore: ");
    display(arr, n);
    addToAll(arr, n, k);
    printf("After : ");
    display(arr, n);
    return 0;
}
