/*
 * Q14 - Toggle the case of a sentence
 * A "tOGGLE cAsE" text tool flips every uppercase letter to lowercase and
 * every lowercase letter to uppercase, leaving all other characters alone.
 * Sample: "Hello World 2026!" -> "hELLO wORLD 2026!".
 */
#include<stdio.h>

int main() {
	char text[200];
	int i;

	printf("Enter a sentence: ");
	if (fgets(text, sizeof text, stdin) == NULL) {
		printf("Invalid input.\n");
		return 1;
	}

	for (i = 0; text[i] != '\0'; i++) {
		if (text[i] >= 'a' && text[i] <= 'z') {
			text[i] = text[i] - 'a' + 'A';
		} else if (text[i] >= 'A' && text[i] <= 'Z') {
			text[i] = text[i] - 'A' + 'a';
		}
	}

	printf("Toggled: %s", text);
	return 0;
}
