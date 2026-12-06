/*
 * Q15 - Even and odd counting
 * Count the even and odd elements of an array and print the sum of each group
 * separately.
 */
#include<stdio.h>

int main() {
	int arr[100];
	int n, i, even_count = 0, odd_count = 0, even_sum = 0, odd_sum = 0;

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
		if (arr[i] % 2 == 0) { // works for negatives too (-4 % 2 == 0)
			even_count++;
			even_sum += arr[i];
		} else {
			odd_count++;
			odd_sum += arr[i];
		}
	}

	printf("Even: count = %d, sum = %d\n", even_count, even_sum);
	printf("Odd : count = %d, sum = %d\n", odd_count, odd_sum);

	return 0;
}
