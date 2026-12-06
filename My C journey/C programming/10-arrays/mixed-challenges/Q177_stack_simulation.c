/*
 * Q177 (Stack simulation - L5)
 * Simulate a stack using a 1D array and an integer top. Provide menu options
 * push, pop, peek, display and exit, each implemented as a function that
 * receives the array (and top where needed) from main(). Handle overflow and
 * underflow with clear messages.
 */
#include<stdio.h>

#define MAX 5 // small on purpose so overflow is easy to test

// top is -1 for an empty stack, so it changes in push/pop and is passed by address
void push(int stack[], int *top, int value) {
	if (*top == MAX - 1) {
		printf("Stack overflow! Cannot push %d, the stack is full.\n", value);
		return;
	}
	stack[++(*top)] = value;
	printf("Pushed %d.\n", value);
}

void pop(int stack[], int *top) {
	if (*top == -1) {
		printf("Stack underflow! The stack is empty.\n");
		return;
	}
	printf("Popped %d.\n", stack[(*top)--]);
}

// peek and display only read top, so it is passed by value
void peek(int stack[], int top) {
	if (top == -1) {
		printf("The stack is empty, nothing to peek.\n");
		return;
	}
	printf("Top element is %d.\n", stack[top]);
}

void display(int stack[], int top) {
	int i;
	if (top == -1) {
		printf("The stack is empty.\n");
		return;
	}
	printf("Stack (top to bottom):\n");
	for (i = top; i >= 0; i--) {
		printf("  %d%s\n", stack[i], i == top ? "  <- top" : "");
	}
}

int main() {
	int stack[MAX];
	int top = -1;
	int choice, value;

	do {
		printf("\n--- Stack Menu (capacity %d) ---\n", MAX);
		printf("1. Push\n2. Pop\n3. Peek\n4. Display\n5. Exit\n");
		printf("Enter your choice: ");
		if (scanf("%d", &choice) != 1) {
			printf("Invalid input. Exiting.\n");
			return 1;
		}

		switch (choice) {
			case 1:
				printf("Enter value to push: ");
				if (scanf("%d", &value) != 1) {
					printf("Invalid input. Exiting.\n");
					return 1;
				}
				push(stack, &top, value);
				break;
			case 2:
				pop(stack, &top);
				break;
			case 3:
				peek(stack, top);
				break;
			case 4:
				display(stack, top);
				break;
			case 5:
				printf("Goodbye!\n");
				break;
			default:
				printf("Invalid choice. Enter a number from 1 to 5.\n");
		}
	} while (choice != 5);

	return 0;
}
