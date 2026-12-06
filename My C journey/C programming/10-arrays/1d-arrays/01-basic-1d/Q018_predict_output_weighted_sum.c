/*
 * Q18 - Predict the output
 * Predict the output of the following program and explain every line of it:
 *
 *     int a[5] = {1, 2, 3};
 *     int i, s = 0;
 *     for (i = 0; i < 5; i++)
 *         s += a[i] * (i + 1);
 *     printf("%d %d", s, a[4]);
 */
#include<stdio.h>

int main() {
	int a[5] = {1, 2, 3};   // a = {1, 2, 3, 0, 0}: unlisted elements become 0
	int i, s = 0;           // s starts at 0

	for (i = 0; i < 5; i++)
		s += a[i] * (i + 1); // adds each element multiplied by its position (1-based)
	/*
	 * Trace:
	 * i=0: s = 0 + 1*1 = 1
	 * i=1: s = 1 + 2*2 = 5
	 * i=2: s = 5 + 3*3 = 14
	 * i=3: s = 14 + 0*4 = 14
	 * i=4: s = 14 + 0*5 = 14
	 */
	printf("%d %d", s, a[4]); // a[4] is 0, so the predicted output is: 14 0
	printf("\n");

	return 0;
}
