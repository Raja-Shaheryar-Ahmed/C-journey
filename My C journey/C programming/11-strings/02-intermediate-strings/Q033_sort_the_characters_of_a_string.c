/*
 * Q33 - Sort the characters of a string
 * A grouping tool builds a "signature" for a word by sorting its letters in
 * alphabetical (ASCII) order, so anagrams get the same signature.
 * Sample: "listen" -> "eilnst" and "silent" -> "eilnst".
 */
#include<stdio.h>
#include<string.h>

int main() {
	char word[100];
	int i, j, n;

	printf("Enter a word: ");
	if (scanf("%99s", word) != 1) {
		printf("Invalid input.\n");
		return 1;
	}

	n = strlen(word);
	for (i = 0; i < n - 1; i++) {
		for (j = 0; j < n - 1 - i; j++) {
			if (word[j] > word[j + 1]) {
				char temp = word[j];
				word[j] = word[j + 1];
				word[j + 1] = temp;
			}
		}
	}

	printf("Signature: %s\n", word);
	return 0;
}
