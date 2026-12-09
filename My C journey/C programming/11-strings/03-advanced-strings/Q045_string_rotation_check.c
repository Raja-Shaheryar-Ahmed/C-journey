/*
 * Q45 - String rotation check
 * A puzzle app asks whether the second word is a rotation of the first (the
 * letters were shifted around a circle). Trick: s2 is a rotation of s1 only
 * if both have the same length and s2 appears inside s1 + s1.
 * Sample: "waterbottle" and "erbottlewat" -> yes.
 */
#include<stdio.h>
#include<string.h>

int main() {
	char s1[100], s2[100], doubled[200];

	printf("Enter the first word: ");
	if (scanf("%99s", s1) != 1) {
		printf("Invalid input.\n");
		return 1;
	}
	printf("Enter the second word: ");
	if (scanf("%99s", s2) != 1) {
		printf("Invalid input.\n");
		return 1;
	}

	if (strlen(s1) != strlen(s2)) {
		printf("Not a rotation (different lengths).\n");
		return 0;
	}

	strcpy(doubled, s1);
	strcat(doubled, s1);

	if (strstr(doubled, s2) != NULL) {
		printf("\"%s\" is a rotation of \"%s\".\n", s2, s1);
	} else {
		printf("\"%s\" is NOT a rotation of \"%s\".\n", s2, s1);
	}
	return 0;
}
