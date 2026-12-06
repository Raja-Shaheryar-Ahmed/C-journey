/*
 * Q6 - Array size and sizeof
 * Declare an integer array with an initializer list but without specifying its
 * size. Using sizeof, print the number of elements and the total memory
 * (in bytes) the array occupies.
 */
#include<stdio.h>

int main() {
	int arr[] = {5, 10, 15, 20, 25, 30, 35}; // size is decided by the list
	int total_bytes = sizeof(arr);
	int count = sizeof(arr) / sizeof(arr[0]); // total bytes / bytes per element

	printf("Number of elements : %d\n", count);
	printf("Total memory       : %d bytes\n", total_bytes);
	printf("Size of one element: %d bytes\n", (int)sizeof(arr[0]));

	return 0;
}
