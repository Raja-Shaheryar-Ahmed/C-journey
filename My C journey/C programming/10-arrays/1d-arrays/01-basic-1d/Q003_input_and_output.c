/*
 * Q3 - Input and output
 * Read 10 integers from the user into an array and display them in the same
 * order, separated by spaces.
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

	printf("You entered: ");
	for (i = 0; i < 10; i++) {
		printf("%d ", arr[i]);
	}
	printf("\n");

	return 0;
}
