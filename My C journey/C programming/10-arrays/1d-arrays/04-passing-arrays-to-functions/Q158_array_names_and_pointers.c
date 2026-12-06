/*
 * Q158 (Array names and pointers - L3)
 * Print the values of arr, &arr[0] and &arr[1] for an integer array, and show
 * that arr[i] and *(arr + i) give the same value. Then write
 * void show(int *p, int size) that prints the array using p[i], and call it
 * with arr. Explain how this relates to int arr[] parameters.
 */
#include<stdio.h>

void show(int *p, int size) {
    int i;
    for (i = 0; i < size; i++) {
        printf("%d ", p[i]); // p[i] works on a pointer just as on an array
    }
    printf("\n");
}

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int i;

    printf("arr      = %p\n", (void *)arr);
    printf("&arr[0]  = %p (same address as arr)\n", (void *)&arr[0]);
    printf("&arr[1]  = %p (one int, i.e. %zu bytes, further)\n", (void *)&arr[1], sizeof(int));

    printf("\n i   arr[i]   *(arr + i)\n");
    for (i = 0; i < 5; i++) {
        printf(" %d   %5d     %5d\n", i, arr[i], *(arr + i));
    }

    printf("\nshow(arr, 5): ");
    show(arr, 5);
    return 0;
}

/*
 * Relation to int arr[] parameters: in a function parameter list, "int arr[]"
 * and "int *arr" mean exactly the same thing. When an array name is passed, it
 * turns (decays) into a pointer to its first element, and arr[i] is just
 * another way of writing *(arr + i). That is why show(int *p, ...) accepts
 * an array and why a function can modify the caller's array.
 */
