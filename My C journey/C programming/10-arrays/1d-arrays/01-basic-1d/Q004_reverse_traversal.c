/*
 * Q4 - Reverse traversal
 * Read 8 integers and display them in reverse order without modifying the array.
 */
#include<stdio.h>

int main() {
	int arr[8];
	int i;

	printf("Enter 8 integers: ");
	for (i = 0; i < 8; i++) {
		if (scanf("%d", &arr[i]) != 1) {
			printf("Invalid input.\n");
			return 1;
		}
	}

	printf("In reverse order: ");
	for (i = 7; i >= 0; i--) { // only the loop runs backwards, the array is untouched
		printf("%d ", arr[i]);
	}
	printf("\n");

	return 0;
}
