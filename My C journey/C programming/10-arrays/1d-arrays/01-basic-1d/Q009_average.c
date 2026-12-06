/*
 * Q9 - Average
 * Read the marks of n students and print the average correct to 2 decimal places.
 */
#include<stdio.h>

int main() {
	float marks[100];
	int n, i;
	float sum = 0;

	printf("Enter number of students (1-100): ");
	if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
		printf("Invalid size. It must be between 1 and 100.\n");
		return 1;
	}

	printf("Enter the marks of %d students: ", n);
	for (i = 0; i < n; i++) {
		if (scanf("%f", &marks[i]) != 1) {
			printf("Invalid input.\n");
			return 1;
		}
		sum += marks[i];
	}

	printf("Average marks = %.2f\n", sum / n);

	return 0;
}
