/*
 * Q133 (Modifying the original array - L2)
 * Write void doubleElements(int arr[], int size) that doubles every element.
 * In main(), print the array before the call and again after it, and explain
 * in a comment why the change is visible in main().
 */
#include<stdio.h>

/*
 * Why the change is visible in main(): an array is never copied when it is
 * passed to a function. The parameter arr[] really receives the address of
 * the first element (a pointer). So arr[i] inside the function is the very same
 * memory as arr[i] in main(), and changing it changes the original array.
 */
void doubleElements(int arr[], int size) {
    int i;
    for (i = 0; i < size; i++) {
        arr[i] = arr[i] * 2;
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

    doubleElements(arr, n);

    printf("\nAfter : ");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
