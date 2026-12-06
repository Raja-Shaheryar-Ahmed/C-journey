/*
 * Q55 (Elements occurring exactly once, L4)
 * Print only those elements that occur exactly once in the array. Print a
 * message if there are none.
 */
#include<stdio.h>

int main() {
    int arr[100];
    int n, i, j, count, found = 0;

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

    printf("Elements occurring exactly once: ");
    for (i = 0; i < n; i++) {
        count = 0;
        for (j = 0; j < n; j++)
            if (arr[j] == arr[i]) count++;
        if (count == 1) {
            printf("%d ", arr[i]);
            found = 1;
        }
    }
    if (!found)
        printf("none");
    printf("\n");
    return 0;
}
