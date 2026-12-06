/*
 * Q26 - Above average
 * Print all elements greater than the average of the array, along with how
 * many there are.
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

	int sum = 0, count = 0;
	for (i = 0; i < n; i++) sum += arr[i];
	float avg = (float)sum / n;

	printf("Average = %.2f\n", avg);
	printf("Elements above average: ");
	for (i = 0; i < n; i++) {
		if (arr[i] > avg) {
			printf("%d ", arr[i]);
			count++;
		}
	}
	printf("\nCount = %d\n", count);

	return 0;
}
