/*
 * Q5 - Index-based traversal
 * Read 10 integers and display the elements at even indices (0, 2, 4, ...) on
 * one line and those at odd indices on another.
 */
#include<stdio.h>

int main() {
	int arr[10];
	int i;

	printf("Enter 10 integers: ");
	for (i = 0; i < 10; i++) {
		if (scanf("%d", &arr[i]) != 1) {
			printf("Invalid input.\n");
			return 1;
		}
	}

	printf("Even indices: ");
	for (i = 0; i < 10; i += 2) {
		printf("%d ", arr[i]);
	}

	printf("\nOdd indices : ");
	for (i = 1; i < 10; i += 2) {
		printf("%d ", arr[i]);
	}
	printf("\n");

	return 0;
}
