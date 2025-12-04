#include <stdio.h>

int square(int x);

int main() {

	int choice, result;
	int (*functptr)(int);

	functptr = square;

	printf("Enter a number: ");
	scanf("%d", &choice);

	result = functptr(choice);

	printf("The number you entered squared is: %d.\n", result);

	return 0;
}

int square(int x) {

	int squared;

	squared = x * x;

	return squared;
}
