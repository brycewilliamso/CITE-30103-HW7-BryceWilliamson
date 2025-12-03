#include <stdio.h>

int main() {

	int x = 10;
	int* ptr = &x;

	printf("The value of the variable is: %d.\n", x);
	printf("The address of the variable is: %p.\n", &x);
	printf("The address of the pointer is: %p.\n", ptr);
	printf("The dereferenced pointer's value is %d.\n", *ptr);

	return 0;
}
