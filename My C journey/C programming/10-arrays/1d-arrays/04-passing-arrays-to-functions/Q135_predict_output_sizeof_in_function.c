/*
 * Q135 (Predict the output: sizeof inside a function - L3)
 * A function void show(int a[]) prints sizeof(a), while main() prints
 * sizeof(arr) for int arr[10]. Predict both outputs on a typical system and
 * explain, at an introductory level, why they differ.
 */
#include<stdio.h>

/*
 * The parameter "int a[]" is really "int *a": a pointer. So sizeof(a) is the
 * size of a pointer, not of the array. To print that number without the
 * compiler warning that GCC gives for sizeof(a) on an array parameter, we
 * write the pointer form int *a, which means exactly the same thing.
 */
void show(int *a) {
    printf("Inside show(): sizeof(a)   = %zu bytes (size of a pointer)\n", sizeof(a));
}

int main() {
    int arr[10] = {0};
    printf("Inside main(): sizeof(arr) = %zu bytes (10 ints x %zu bytes)\n",
           sizeof(arr), sizeof(int));
    show(arr);
    return 0;
}

/*
 * Typical output on a 64-bit system:
 *   Inside main(): sizeof(arr) = 40 bytes (10 ints x 4 bytes)
 *   Inside show(): sizeof(a)   = 8 bytes (size of a pointer)
 *
 * Why they differ: in main(), arr is a real array, so sizeof gives the whole
 * memory it occupies (10 x 4 = 40). When the array is passed to a function,
 * only its starting address is passed, so the function sees a pointer
 * (8 bytes on 64-bit, 4 on 32-bit) and has no idea how long the array is.
 * That is why we always pass the size as a separate argument.
 */
