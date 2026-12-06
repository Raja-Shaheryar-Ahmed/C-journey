/*
 * Q164 (Histogram - L4)
 * Read the marks (0 to 100) of 15 students. Using a counting array, print a
 * histogram with one row of * characters for each range 0-9, 10-19, ..., 90-100.
 */
#include<stdio.h>

#define N 15

int main() {
	int count[10] = {0}; // count[b] = students in range b
	int m, i, j;

	for (i = 0; i < N; i++) {
		printf("Enter marks of student %d (0-100): ", i + 1);
		if (scanf("%d", &m) != 1 || m < 0 || m > 100) {
			printf("Invalid marks. Please enter a value from 0 to 100.\n");
			return 1;
		}
		int bin = m / 10;
		if (bin == 10) {
			bin = 9; // 100 belongs to the 90-100 range
		}
		count[bin]++;
	}

	printf("\nHistogram of marks\n");
	for (i = 0; i < 10; i++) {
		if (i < 9) {
			printf("%3d-%-3d | ", i * 10, i * 10 + 9);
		} else {
			printf("%3d-%-3d | ", 90, 100);
		}
		for (j = 0; j < count[i]; j++) {
			printf("*");
		}
		printf(" (%d)\n", count[i]);
	}

	return 0;
}
