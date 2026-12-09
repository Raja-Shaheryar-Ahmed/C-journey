/*
 * Q18 - Capitalize each word
 * A form cleans up names typed in random case. Make the first letter of every
 * word uppercase and the rest lowercase.
 * Sample: "rAJA sHAHERYAR aHMED" -> "Raja Shaheryar Ahmed".
 */
#include<stdio.h>
#include<ctype.h>

int main() {
	char text[200];
	int i, newWord = 1;

	printf("Enter a name: ");
	if (fgets(text, sizeof text, stdin) == NULL) {
		printf("Invalid input.\n");
		return 1;
	}

	for (i = 0; text[i] != '\0'; i++) {
		if (isspace((unsigned char)text[i])) {
			newWord = 1;
		} else if (newWord) {
			text[i] = toupper((unsigned char)text[i]);
			newWord = 0;
		} else {
			text[i] = tolower((unsigned char)text[i]);
		}
	}

	printf("Formatted: %s", text);
	return 0;
}
