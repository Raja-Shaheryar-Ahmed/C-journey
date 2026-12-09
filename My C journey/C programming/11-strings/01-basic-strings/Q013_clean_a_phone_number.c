/*
 * Q13 - Clean a phone number
 * A contact app stores numbers as plain digits. Remove every space and dash
 * from the entered number, compacting the string in place.
 * Sample: "0300 123-4567" -> "03001234567".
 */
#include<stdio.h>

int main() {
	char phone[50];
	int i, j = 0;

	printf("Enter a phone number: ");
	if (fgets(phone, sizeof phone, stdin) == NULL) {
		printf("Invalid input.\n");
		return 1;
	}

	for (i = 0; phone[i] != '\0' && phone[i] != '\n'; i++) {
		if (phone[i] != ' ' && phone[i] != '-') {
			phone[j++] = phone[i];
		}
	}
	phone[j] = '\0';

	printf("Cleaned number: %s (%d characters)\n", phone, j);
	return 0;
}
