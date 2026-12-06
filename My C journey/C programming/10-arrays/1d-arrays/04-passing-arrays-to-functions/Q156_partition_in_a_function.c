/*
 * Q156 (Partition in a function - L4)
 * Write void evenFirst(int arr[], int size) that rearranges the same array so
 * all even numbers come before all odd numbers. Display the array in main()
 * after the call.
 */
#include<stdio.h>

// Two-pointer partition: left looks for an odd, right looks for an even, then swap
void evenFirst(int arr[], int size) {
    int left = 0, right = size - 1, temp;
    while (left < right) {
        while (left < right && arr[left] % 2 == 0) left++;
        while (left < right && arr[right] % 2 != 0) right--;
        if (left < right) {
            temp = arr[left];
            arr[left] = arr[right];
            arr[right] = temp;
            left++;
            right--;
        }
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

    evenFirst(arr, n);

    printf("\nEven numbers first: ");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
