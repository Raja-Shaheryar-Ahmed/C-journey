/*
 * Q4 - Palindrome nameplate
 * A museum prints phrases on a nameplate and wants to know if each one reads
 * the same forwards and backwards. Ignore case, spaces and punctuation.
 * Sample: "Was it a car or a cat I saw?" -> palindrome.
 */
#include<stdio.h>
#include<ctype.h>

int main() {
	char text[200];
	int left = 0, right = 0;

	printf("Enter a phrase: ");
	if (fgets(text, sizeof text, stdin) == NULL) {
		printf("Invalid input.\n");
		return 1;
	}

	while (text[right] != '\0') {
		right++;
	}
	right--;

	int isPalindrome = 1;
	while (left < right) {
		while (left < right && !isalnum((unsigned char)text[left])) {
			left++;
		}
		while (left < right && !isalnum((unsigned char)text[right])) {
			right--;
		}
		if (tolower((unsigned char)text[left]) != tolower((unsigned char)text[right])) {
			isPalindrome = 0;
			break;
		}
		left++;
		right--;
	}

	if (isPalindrome) {
		printf("It is a palindrome.\n");
	} else {
		printf("It is NOT a palindrome.\n");
	}
	return 0;
}
