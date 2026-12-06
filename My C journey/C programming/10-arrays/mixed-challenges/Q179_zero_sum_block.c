/*
 * Q179 (Zero-sum block - L5)
 * Find the longest block of consecutive elements whose sum is zero and print
 * its start index, end index and length. If there is none, print a suitable
 * message. Consider arrays containing negative numbers and arrays with all
 * elements zero.
 */
#include<stdio.h>

int main() {
	int arr[100];
	int n, i, j;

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

	int bestLen = 0, bestStart = -1;

	for (i = 0; i < n; i++) {
		int sum = 0;
		for (j = i; j < n; j++) {
			sum += arr[j]; // running sum of arr[i..j]
			// '>' keeps the earliest block if two blocks have the same length
			if (sum == 0 && (j - i + 1) > bestLen) {
				bestLen = j - i + 1;
				bestStart = i;
			}
		}
	}

	if (bestLen == 0) {
		printf("\nNo block of consecutive elements sums to zero.\n");
	} else {
		printf("\nLongest zero-sum block: start index %d, end index %d, length %d\n",
		       bestStart, bestStart + bestLen - 1, bestLen);
		printf("Block: ");
		for (i = bestStart; i < bestStart + bestLen; i++) {
			printf("%d ", arr[i]);
		}
		printf("\n");
	}

	return 0;
}
