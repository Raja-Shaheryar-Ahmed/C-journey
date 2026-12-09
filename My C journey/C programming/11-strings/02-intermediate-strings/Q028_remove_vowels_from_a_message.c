/*
 * Q28 - Remove vowels from a message
 * A texting shortcut drops all vowels (a, e, i, o, u in either case) to save
 * space. Compact the string in place.
 * Sample: "See you tomorrow" -> "S y tmrrw".
 */
#include<stdio.h>
#include<ctype.h>

int main() {
	char text[300];
	int i, j = 0;

	printf("Enter a message: ");
	if (fgets(text, sizeof text, stdin) == NULL) {
		printf("Invalid input.\n");
		return 1;
	}

	for (i = 0; text[i] != '\0'; i++) {
		char ch = tolower((unsigned char)text[i]);
		if (ch != 'a' && ch != 'e' && ch != 'i' && ch != 'o' && ch != 'u') {
			text[j++] = text[i];
		}
	}
	text[j] = '\0';

	printf("Shortened: %s", text);
	return 0;
}
