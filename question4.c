#include <stdio.h>

void swap(int *x, int *y);

int main() {

	int num1, num2;

	printf("Enter a number: ");
	scanf("%d", &num1);
	printf("Enter a second number: ");
	scanf("%d", &num2);

	printf("Value of first number before swapping reference: %d.\n", num1);
	printf("Value of second number before swapping reference: %d.\n", num2);

//Pass in addresses
	swap(&num1, &num2);

	printf("Value of first number after swapping reference: %d.\n", num1);
	printf("Value of second number after swapping reference: %d.\n", num2);

	return 0;
}

void swap(int *x, int *y) {

//A little confusing, so comments to remind
//me as well
	int temp = *x; //Store value of x in temporary variable
	*x = *y; //Change the value stored in the location *x
	*y = temp; //Change the value stored in location *y 
}
