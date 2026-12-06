/*
 * Q14 - Counting by sign
 * Count and print how many elements of an array are positive, negative and zero.
 */
#include<stdio.h>

int main() {
	int arr[100];
	int n, i, pos = 0, neg = 0, zero = 0;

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
		if (arr[i] > 0) pos++;
		else if (arr[i] < 0) neg++;
		else zero++;
	}

	printf("Positive: %d\nNegative: %d\nZero    : %d\n", pos, neg, zero);

	return 0;
}
