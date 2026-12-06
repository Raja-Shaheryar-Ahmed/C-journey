/*
 * Q150 (Frequency report - L4)
 * Write void printFrequency(int arr[], int size) that prints each distinct
 * element and its count, once per element. Test with an array containing
 * negative numbers and repeated values.
 */
#include<stdio.h>

void printFrequency(int arr[], int size) {
    int i, j, count, seen;
    for (i = 0; i < size; i++) {
        seen = 0;
        for (j = 0; j < i; j++) { // skip values already reported
            if (arr[j] == arr[i]) {
                seen = 1;
                break;
            }
        }
        if (seen) continue;

        count = 0;
        for (j = i; j < size; j++) {
            if (arr[j] == arr[i]) count++;
        }
        printf("%d occurs %d time%s\n", arr[i], count, count == 1 ? "" : "s");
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

    printf("\n");
    printFrequency(arr, n);
    return 0;
}
