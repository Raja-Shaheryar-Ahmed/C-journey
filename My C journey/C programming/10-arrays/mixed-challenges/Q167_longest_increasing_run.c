/*
 * Q167 (Longest run - L4)
 * Find the longest block of consecutive strictly increasing elements in an
 * array and print its length and starting index.
 * Sample: 1 3 5 2 4 6 8 9 1 -> length 5 starting at index 3.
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

	int bestLen = 1, bestStart = 0;
	int curLen = 1, curStart = 0;

	for (i = 1; i < n; i++) {
		if (arr[i] > arr[i - 1]) {
			curLen++;
		} else {
			curLen = 1; // run broken, start a new one here
			curStart = i;
		}
		// '>' (not '>=') keeps the FIRST longest run when there is a tie
		if (curLen > bestLen) {
			bestLen = curLen;
			bestStart = curStart;
		}
	}

	printf("\nLongest increasing run has length %d starting at index %d\n", bestLen, bestStart);
	printf("Run: ");
	for (i = bestStart; i < bestStart + bestLen; i++) {
		printf("%d ", arr[i]);
	}
	printf("\n");

	return 0;
}
