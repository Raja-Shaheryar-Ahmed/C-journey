/*
 * Q13 - Counting occurrences
 * Read an array and a number x. Print how many times x appears.
 */
#include<stdio.h>

int main() {
	int arr[100];
	int n, i, x, count = 0;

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

	printf("Enter the number x: ");
	if (scanf("%d", &x) != 1) {
		printf("Invalid input.\n");
		return 1;
	}

	for (i = 0; i < n; i++) {
		if (arr[i] == x) count++;
	}

	printf("%d appears %d time(s)\n", x, count);

	return 0;
}
