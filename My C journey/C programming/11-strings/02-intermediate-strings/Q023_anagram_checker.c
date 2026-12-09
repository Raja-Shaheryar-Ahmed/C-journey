/*
 * Q23 - Anagram checker
 * A word-game referee checks whether two phrases are anagrams: they must use
 * exactly the same letters the same number of times. Ignore case and spaces.
 * Sample: "Listen" and "Silent" -> anagrams. "Dormitory" and "Dirty room".
 */
#include<stdio.h>
#include<ctype.h>

static void countLetters(const char *s, int counts[26]) {
	int i;
	for (i = 0; s[i] != '\0'; i++) {
		if (isalpha((unsigned char)s[i])) {
			counts[tolower((unsigned char)s[i]) - 'a']++;
		}
	}
}

int main() {
	char a[100], b[100];
	int ca[26] = {0}, cb[26] = {0}, i, same = 1;

	printf("Enter the first phrase: ");
	if (fgets(a, sizeof a, stdin) == NULL) {
		printf("Invalid input.\n");
		return 1;
	}
	printf("Enter the second phrase: ");
	if (fgets(b, sizeof b, stdin) == NULL) {
		printf("Invalid input.\n");
		return 1;
	}

	countLetters(a, ca);
	countLetters(b, cb);

	for (i = 0; i < 26; i++) {
		if (ca[i] != cb[i]) {
			same = 0;
			break;
		}
	}

	printf(same ? "They are anagrams.\n" : "They are NOT anagrams.\n");
	return 0;
}
