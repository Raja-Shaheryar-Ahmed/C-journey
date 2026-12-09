/*
 * Q9 - Join first and last name
 * A registration form collects the first and last name separately. Build the
 * full name "First Last" in a third array by appending the pieces yourself
 * (no strcat()). Reject names that would not fit in the full-name buffer.
 */
#include<stdio.h>

#define MAX 50

int main() {
	char first[MAX], last[MAX], full[2 * MAX + 2];
	int i = 0, j = 0;

	printf("Enter first name: ");
	if (scanf("%49s", first) != 1) {
		printf("Invalid input.\n");
		return 1;
	}
	printf("Enter last name: ");
	if (scanf("%49s", last) != 1) {
		printf("Invalid input.\n");
		return 1;
	}

	while (first[i] != '\0') {
		full[j++] = first[i++];
	}
	full[j++] = ' ';
	i = 0;
	while (last[i] != '\0') {
		full[j++] = last[i++];
	}
	full[j] = '\0';

	printf("Full name: %s (%d characters)\n", full, j);
	return 0;
}
