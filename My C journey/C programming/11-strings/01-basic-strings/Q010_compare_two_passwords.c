/*
 * Q10 - Compare two passwords
 * A "confirm password" box must match the first entry exactly (case
 * sensitive). Compare the strings character by character without strcmp().
 * If they differ, report the position of the first mismatch. Also tell the
 * user whether they would match if case were ignored.
 */
#include<stdio.h>
#include<ctype.h>

int main() {
	char p1[100], p2[100];
	int i, firstDiff = -1, caseInsensitiveEqual = 1;

	printf("Enter password: ");
	if (scanf("%99s", p1) != 1) {
		printf("Invalid input.\n");
		return 1;
	}
	printf("Confirm password: ");
	if (scanf("%99s", p2) != 1) {
		printf("Invalid input.\n");
		return 1;
	}

	for (i = 0; p1[i] != '\0' || p2[i] != '\0'; i++) {
		if (p1[i] != p2[i] && firstDiff == -1) {
			firstDiff = i;
		}
		if (tolower((unsigned char)p1[i]) != tolower((unsigned char)p2[i])) {
			caseInsensitiveEqual = 0;
		}
	}

	if (firstDiff == -1) {
		printf("Passwords match.\n");
	} else {
		printf("Passwords do not match (first difference at position %d).\n", firstDiff + 1);
		if (caseInsensitiveEqual) {
			printf("Hint: they only differ in upper/lower case.\n");
		}
	}
	return 0;
}
