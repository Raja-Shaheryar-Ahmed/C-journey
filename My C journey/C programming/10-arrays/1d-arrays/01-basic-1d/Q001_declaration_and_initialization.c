/*
 * Q1 - Declaration and initialization
 * Declare an integer array of 5 elements, initialize it at the time of
 * declaration with values of your choice, and print each element on its own line.
 */
#include<stdio.h>

int main() {
	int arr[5] = {12, 7, 25, 3, 40};
	int i;

	printf("Elements of the array:\n");
	for (i = 0; i < 5; i++) {
		printf("%d\n", arr[i]);
	}

	return 0;
}
