#include <stdio.h>

long factorial(int n);

int main() {

	int choice;
	long result;

	printf("Enter a number to calculate its factorial: ");
	scanf("%d", &choice);

	while(choice < 0) {
		printf("Error: must be a number greater than or equal to zero: ");
		scanf("%d", &choice);
	}

	result = factorial(choice);

	printf("The factorial of %d is: %ld.\n", choice, result);

	return 0;
}

long factorial(int n) {

	long result = n;

	if(n == 0 || n == 1) {
		return 1;
	}
	result = result * factorial(n - 1);
	return result;
}
