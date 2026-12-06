/*
 * Q160 (Menu-driven program - L5)
 * Write a menu-driven program with options: read array, display, sum, average,
 * maximum, minimum, search, sort, and exit. Every option must be implemented as
 * a separate function that receives the array from main(). The menu repeats
 * until the user chooses exit, and options that need data must warn the user if
 * no array has been read yet.
 */
#include<stdio.h>

#define MAX 100

int readArray(int arr[]) {
	int n, i;
	printf("Enter number of elements (1-%d): ", MAX);
	if (scanf("%d", &n) != 1 || n < 1 || n > MAX) {
		printf("Invalid size.\n");
		return 0; // 0 means "no array"
	}
	printf("Enter %d integers: ", n);
	for (i = 0; i < n; i++) {
		if (scanf("%d", &arr[i]) != 1) {
			printf("Invalid input.\n");
			return 0;
		}
	}
	return n;
}

void display(int arr[], int size) {
	int i;
	printf("Array: ");
	for (i = 0; i < size; i++)
		printf("%d ", arr[i]);
	printf("\n");
}

int sumArray(int arr[], int size) {
	int i, s = 0;
	for (i = 0; i < size; i++)
		s += arr[i];
	return s;
}

float average(int arr[], int size) {
	return (float)sumArray(arr, size) / size;
}

int findMax(int arr[], int size) {
	int i, m = arr[0];
	for (i = 1; i < size; i++)
		if (arr[i] > m) m = arr[i];
	return m;
}

int findMin(int arr[], int size) {
	int i, m = arr[0];
	for (i = 1; i < size; i++)
		if (arr[i] < m) m = arr[i];
	return m;
}

int search(int arr[], int size, int key) {
	int i;
	for (i = 0; i < size; i++)
		if (arr[i] == key) return i;
	return -1;
}

void sortArray(int arr[], int size) {
	int i, j, t;
	for (i = 0; i < size - 1; i++)
		for (j = 0; j < size - 1 - i; j++)
			if (arr[j] > arr[j + 1]) {
				t = arr[j]; arr[j] = arr[j + 1]; arr[j + 1] = t;
			}
}

int main() {
	int arr[MAX];
	int n = 0; // 0 = no array read yet
	int choice, key, pos;

	do {
		printf("\n===== MENU =====\n");
		printf("1. Read array\n2. Display\n3. Sum\n4. Average\n5. Maximum\n");
		printf("6. Minimum\n7. Search\n8. Sort\n9. Exit\nChoice: ");
		if (scanf("%d", &choice) != 1) {
			printf("Invalid input. Exiting.\n");
			return 1;
		}

		if (choice >= 2 && choice <= 8 && n == 0) {
			printf("No array yet! Please choose option 1 first.\n");
			continue;
		}

		switch (choice) {
		case 1: n = readArray(arr); break;
		case 2: display(arr, n); break;
		case 3: printf("Sum = %d\n", sumArray(arr, n)); break;
		case 4: printf("Average = %.2f\n", average(arr, n)); break;
		case 5: printf("Maximum = %d\n", findMax(arr, n)); break;
		case 6: printf("Minimum = %d\n", findMin(arr, n)); break;
		case 7:
			printf("Enter value to search: ");
			if (scanf("%d", &key) != 1) { printf("Invalid input.\n"); return 1; }
			pos = search(arr, n, key);
			if (pos == -1) printf("%d not found.\n", key);
			else printf("%d found at index %d.\n", key, pos);
			break;
		case 8:
			sortArray(arr, n);
			printf("Array sorted. ");
			display(arr, n);
			break;
		case 9: printf("Goodbye!\n"); break;
		default: printf("Invalid choice, try 1-9.\n");
		}
	} while (choice != 9);

	return 0;
}
