/*
 * Q51 - Acronym generator
 * A news app builds acronyms from organisation names. Take the first letter
 * of every word, in upper case, but skip the small words "of", "and", "the",
 * "for" and "in" (any case).
 * Sample: "Federal Board of Revenue" -> "FBR".
 * Sample: "National University of Computer and Emerging Sciences" -> "NUCES".
 */
#include<stdio.h>
#include<ctype.h>
#include<string.h>

int main() {
	char text[300], word[50], acronym[100];
	const char *skip[] = {"of", "and", "the", "for", "in"};
	int i = 0, len, k, ignore, pos = 0;

	printf("Enter a name: ");
	if (fgets(text, sizeof text, stdin) == NULL) {
		printf("Invalid input.\n");
		return 1;
	}

	while (text[i] != '\0') {
		while (text[i] != '\0' && isspace((unsigned char)text[i])) {
			i++;
		}
		len = 0;
		while (text[i] != '\0' && !isspace((unsigned char)text[i])) {
			if (len < 49) {
				word[len++] = tolower((unsigned char)text[i]);
			}
			i++;
		}
		if (len == 0) {
			break;
		}
		word[len] = '\0';

		ignore = 0;
		for (k = 0; k < 5; k++) {
			if (strcmp(word, skip[k]) == 0) {
				ignore = 1;
			}
		}
		if (!ignore && pos < 99) {
			acronym[pos++] = toupper((unsigned char)word[0]);
		}
	}
	acronym[pos] = '\0';

	printf("Acronym: %s\n", acronym);
	return 0;
}
