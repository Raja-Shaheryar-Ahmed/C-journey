/*
 * Q39 - Balanced brackets checker
 * A code editor must check that every (, [ and { is closed by the matching
 * bracket in the correct order. Use an array as a stack; ignore all other
 * characters.
 * Sample: "{[()]}" balanced; "([)]" not; "((" not; ")(" not.
 */
#include<stdio.h>

int main() {
	char text[300], stack[300];
	int i, top = -1, ok = 1;

	printf("Enter an expression: ");
	if (fgets(text, sizeof text, stdin) == NULL) {
		printf("Invalid input.\n");
		return 1;
	}

	for (i = 0; text[i] != '\0' && ok; i++) {
		char ch = text[i];
		if (ch == '(' || ch == '[' || ch == '{') {
			stack[++top] = ch;
		} else if (ch == ')' || ch == ']' || ch == '}') {
			char open;
			if (top == -1) {
				ok = 0;
				break;
			}
			open = stack[top--];
			if ((ch == ')' && open != '(') || (ch == ']' && open != '[') || (ch == '}' && open != '{')) {
				ok = 0;
			}
		}
	}

	if (ok && top == -1) {
		printf("The brackets are balanced.\n");
	} else {
		printf("The brackets are NOT balanced.\n");
	}
	return 0;
}
