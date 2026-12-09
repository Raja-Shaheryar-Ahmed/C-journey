/*
 * Q6 - Word counter for an SMS
 * A messaging app shows a live word count while the user types. Count the
 * words in a message; words are separated by one or more spaces or tabs, and
 * leading/trailing spaces must not create extra words.
 * Sample: "  call   me  later " -> 3 words.
 */
#include<stdio.h>

int main() {
	char message[200];
	int i, words = 0, inWord = 0;

	printf("Type your message: ");
	if (fgets(message, sizeof message, stdin) == NULL) {
		printf("Invalid input.\n");
		return 1;
	}

	for (i = 0; message[i] != '\0'; i++) {
		if (message[i] == ' ' || message[i] == '\t' || message[i] == '\n') {
			inWord = 0;
		} else if (!inWord) {
			inWord = 1;
			words++;
		}
	}

	printf("Word count: %d\n", words);
	return 0;
}
