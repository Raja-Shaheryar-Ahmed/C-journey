/*
 * Q39 - Debugging
 * The program below should print the sum and average of n numbers. Find all
 * logical and syntax errors and correct them:
 *
 *     int n, a[50], sum, i;
 *     scanf("%d", n);
 *     for (i = 0; i < n; i++)
 *         scanf("%d", a[i]);
 *     for (i = 0; i <= n; i++)
 *         sum = sum + a[i];
 *     printf("%d", sum / n);
 */
#include<stdio.h>

int main() {
	/* Error 1: sum was never initialized, so it held a garbage value. Fix: sum = 0. */
	int n, a[50], sum = 0, i;

	printf("Enter number of elements (1-50): ");
	/* Error 2: scanf("%d", n) needs the ADDRESS of n -> &n. */
	if (scanf("%d", &n) != 1 || n < 1 || n > 50) { // also guard against n > 50 (array size)
		printf("Invalid size. It must be between 1 and 50.\n");
		return 1;
	}

	printf("Enter %d integers: ", n);
	for (i = 0; i < n; i++)
		/* Error 3: scanf("%d", a[i]) also needs the address -> &a[i]. */
		scanf("%d", &a[i]);

	/* Error 4: i <= n reads a[n], one past the last valid element. Fix: i < n. */
	for (i = 0; i < n; i++)
		sum = sum + a[i];

	/* Error 5: sum / n is integer division and loses the decimals; the sum is
	   not printed at all. Fix: print the sum and divide as float. */
	printf("Sum     = %d\n", sum);
	printf("Average = %.2f\n", (float)sum / n);

	return 0;
}
