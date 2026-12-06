/*
 * Q66 (Leaders, L4)
 * An element is a leader if it is strictly greater than every element to its
 * right (the last element is always a leader). Print all leaders.
 * Sample: 16 17 4 3 5 2 -> 17 5 2
 */
#include<stdio.h>

int main() {
    int arr[100];
    int n, i, j, leader;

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

    printf("Leaders: ");
    for (i = 0; i < n; i++) {
        leader = 1;
        for (j = i + 1; j < n; j++) {
            if (arr[j] >= arr[i]) {  // must be strictly greater than all on the right
                leader = 0;
                break;
            }
        }
        if (leader) printf("%d ", arr[i]);   // the last element always passes
    }
    printf("\n");
    return 0;
}
