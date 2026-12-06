/*
 * Q44 (Deletion by position, L3)
 * Delete the element at a user-given position by shifting the later elements
 * left. Print the new array and its new size.
 */
#include<stdio.h>

int main() {
    int arr[100];
    int n, i, pos;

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

    printf("Enter position to delete (0-%d): ", n - 1);
    if (scanf("%d", &pos) != 1 || pos < 0 || pos >= n) {
        printf("Invalid position.\n");
        return 1;
    }

    for (i = pos; i < n - 1; i++)    // shift left over the deleted element
        arr[i] = arr[i + 1];
    n--;

    printf("New array: ");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\nNew size : %d\n", n);
    return 0;
}
