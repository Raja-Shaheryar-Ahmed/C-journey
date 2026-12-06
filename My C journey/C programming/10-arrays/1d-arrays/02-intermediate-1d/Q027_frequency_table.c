/*
 * Q27 - Frequency table
 * Print the frequency of every distinct element, listing each distinct element
 * only once.
 * Sample: 2 3 2 5 3 2 -> 2 occurs 3 times, 3 occurs 2 times, 5 occurs 1 time.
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

	int j, count, seen;
	for (i = 0; i < n; i++) {
		seen = 0; // was this value already counted earlier?
		for (j = 0; j < i; j++) {
			if (arr[j] == arr[i]) { seen = 1; break; }
		}
		if (seen) continue;

		count = 0;
		for (j = i; j < n; j++) {
			if (arr[j] == arr[i]) count++;
		}
		printf("%d occurs %d time%s\n", arr[i], count, count == 1 ? "" : "s");
	}

	return 0;
}
