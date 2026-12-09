/*
 * Q22 - Remove duplicate characters
 * A keyword generator keeps only the first occurrence of each character.
 * Sample: "programming" -> "progamin".
 */
#include<stdio.h>

int main() {
	char text[200];
	int i, j, size = 0, seen;

	printf("Enter a string: ");
	if (scanf("%199s", text) != 1) {
		printf("Invalid input.\n");
		return 1;
	}

	for (i = 0; text[i] != '\0'; i++) {
		seen = 0;
		for (j = 0; j < size; j++) {
			if (text[j] == text[i]) {
				seen = 1;
				break;
			}
		}
		if (!seen) {
			text[size++] = text[i];
		}
	}
	text[size] = '\0';

	printf("Without duplicates: %s\n", text);
	return 0;
}
