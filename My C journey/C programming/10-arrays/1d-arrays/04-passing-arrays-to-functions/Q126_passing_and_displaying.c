/*
 * Q126 (Passing and displaying - L2)
 * Write a function void display(int arr[], int size) that prints all elements
 * of an array. In main(), read n integers into an array and call the function.
 */
#include<stdio.h>

void display(int arr[], int size) {
    int i;
    for (i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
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

    printf("\nArray elements: ");
    display(arr, n); // the array name is passed together with its size
    return 0;
}
