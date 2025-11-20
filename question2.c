#include <stdio.h>

int max3(int a, int b, int c);

int main() {

	int choice1, choice2, choice3, largest;

	printf("Enter a number: ");
	scanf("%d", &choice1);
	printf("Enter a second number: ");
        scanf("%d", &choice2);
	printf("Enter a third number: ");
        scanf("%d", &choice3);

	largest = max3(choice1, choice2, choice3);

	printf("The largest number you entered is: %d.\n", largest);

	return 0;
}

int max3(int a, int b, int c) {

	int greatest;

	printf("%d, %d, %d.\n", a, b, c);

	if (a >= b) {
		if (a >= c) {
			greatest = a;
		}
		else {
			greatest = c;
		}
	}
	else if (b >= a) {
		if (b >= c) {
			greatest = b;
		}
		else {
			greatest = c;
		}
	}
	else {
		greatest = c;
	}
	return greatest;
}
