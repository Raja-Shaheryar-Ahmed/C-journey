/*
 * Q7 - Indexed display
 * Ask the user for n (1 to 100), read n integers, and print them in the form
 * arr[0] = 12, arr[1] = 7, and so on. Reject an invalid n with a message.
 */
#include<stdio.h>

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
	for (i = 0; i < n; i++) {
		printf("arr[%d] = %d\n", i, arr[i]);
	}

	return 0;
}
