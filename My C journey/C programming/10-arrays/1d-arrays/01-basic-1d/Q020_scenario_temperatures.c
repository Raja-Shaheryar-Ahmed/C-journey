/*
 * Q20 - Scenario: temperatures
 * Read the temperature of 7 days of a week. Print the average temperature and
 * the number of days whose temperature was above the average.
 */
#include<stdio.h>

int main() {
	float temp[7];
	float sum = 0, avg;
	int i, above = 0;

	printf("Enter the temperature of the 7 days: ");
	for (i = 0; i < 7; i++) {
		if (scanf("%f", &temp[i]) != 1) {
			printf("Invalid input.\n");
			return 1;
		}
		sum += temp[i];
	}

	avg = sum / 7;
	for (i = 0; i < 7; i++) {
		if (temp[i] > avg) above++;
	}

	printf("Average temperature: %.2f\n", avg);
	printf("Days above average : %d\n", above);

	return 0;
}
