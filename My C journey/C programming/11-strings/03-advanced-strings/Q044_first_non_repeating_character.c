/*
 * Q44 - First non-repeating character
 * A game picks the first letter of a word that occurs only once as a bonus
 * letter. Find the first character (case sensitive) with a frequency of
 * exactly one and print it with its position.
 * Sample: "swiss" -> 'w' at position 2; "aabb" -> none.
 */
#include<stdio.h>

int main() {
	char word[200];
	int freq[256] = {0}, i;

	printf("Enter a word: ");
	if (scanf("%199s", word) != 1) {
		printf("Invalid input.\n");
		return 1;
	}

	for (i = 0; word[i] != '\0'; i++) {
		freq[(unsigned char)word[i]]++;
	}

	for (i = 0; word[i] != '\0'; i++) {
		if (freq[(unsigned char)word[i]] == 1) {
			printf("First non-repeating character: '%c' at position %d\n", word[i], i + 1);
			return 0;
		}
	}

	printf("Every character repeats.\n");
	return 0;
}
