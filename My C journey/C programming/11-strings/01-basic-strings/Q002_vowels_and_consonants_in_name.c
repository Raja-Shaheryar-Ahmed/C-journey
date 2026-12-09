/*
 * Q2 - Vowels and consonants in a name
 * A naming-statistics app wants to know how many vowels and consonants a
 * person's name contains. Ignore case and ignore anything that is not a
 * letter (spaces, dots, digits).
 * Sample: "Raja Ahmed" -> vowels 4, consonants 5.
 */
#include<stdio.h>
#include<ctype.h>

int main() {
	char name[100];
	int i, vowels = 0, consonants = 0;

	printf("Enter a name: ");
	if (fgets(name, sizeof name, stdin) == NULL) {
		printf("Invalid input.\n");
		return 1;
	}

	for (i = 0; name[i] != '\0'; i++) {
		char ch = tolower((unsigned char)name[i]);
		if (isalpha((unsigned char)ch)) {
			if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
				vowels++;
			} else {
				consonants++;
			}
		}
	}

	printf("Vowels: %d\nConsonants: %d\n", vowels, consonants);
	return 0;
}
