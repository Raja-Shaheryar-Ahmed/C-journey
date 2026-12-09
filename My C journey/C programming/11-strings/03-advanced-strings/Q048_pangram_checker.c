/*
 * Q48 - Pangram checker
 * A font designer wants sentences that use every letter of the English
 * alphabet at least once (pangrams). Check a sentence, ignoring case, and
 * list the missing letters if it is not a pangram.
 * Sample: "The quick brown fox jumps over the lazy dog" -> pangram.
 */
#include<stdio.h>
#include<ctype.h>

int main() {
	char text[300];
	int seen[26] = {0}, i, missing = 0;

	printf("Enter a sentence: ");
	if (fgets(text, sizeof text, stdin) == NULL) {
		printf("Invalid input.\n");
		return 1;
	}

	for (i = 0; text[i] != '\0'; i++) {
		if (isalpha((unsigned char)text[i])) {
			seen[tolower((unsigned char)text[i]) - 'a'] = 1;
		}
	}

	for (i = 0; i < 26; i++) {
		if (!seen[i]) {
			missing++;
		}
	}

	if (missing == 0) {
		printf("It is a pangram.\n");
	} else {
		printf("Not a pangram. Missing %d letter(s): ", missing);
		for (i = 0; i < 26; i++) {
			if (!seen[i]) {
				printf("%c ", 'a' + i);
			}
		}
		printf("\n");
	}
	return 0;
}
