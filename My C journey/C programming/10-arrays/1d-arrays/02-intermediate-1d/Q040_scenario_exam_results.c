/*
 * Q40 - Scenario: exam results
 * Read the marks of 10 students. Print the highest and lowest marks, the class
 * average, the number of students who passed (marks of 40 or more), and the
 * number of students scoring above the class average.
 */
#include<stdio.h>

int main() {
	int marks[10];
	int i, sum = 0, passed = 0, above = 0;

	printf("Enter the marks of 10 students: ");
	for (i = 0; i < 10; i++) {
		if (scanf("%d", &marks[i]) != 1) {
			printf("Invalid input.\n");
			return 1;
		}
		sum += marks[i];
	}

	int high = marks[0], low = marks[0];
	for (i = 0; i < 10; i++) {
		if (marks[i] > high) high = marks[i];
		if (marks[i] < low) low = marks[i];
		if (marks[i] >= 40) passed++;
	}

	float avg = sum / 10.0;
	for (i = 0; i < 10; i++) {
		if (marks[i] > avg) above++;
	}

	printf("Highest marks     : %d\n", high);
	printf("Lowest marks      : %d\n", low);
	printf("Class average     : %.2f\n", avg);
	printf("Students passed   : %d\n", passed);
	printf("Above the average : %d\n", above);

	return 0;
}
