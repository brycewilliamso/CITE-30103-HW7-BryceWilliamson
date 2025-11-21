#include <stdio.h>

int main() {

	int i, n, choice, evens = 0, odds = 0;

	printf("Enter the size of the array (max 100): ");
	scanf("%d", &n);

	int array[n];

	for(i = 0; i < n; i++) {
		printf("Enter element %d: ", i + 1);
		scanf("%d", &array[i]);
		
		choice = array[i];

		if(choice % 2 == 0) {
			evens += 1;
		}
		else {
			odds += 1;
		}
	}
	printf("You entered %d even numbers and %d odd numbers.\n", evens, odds);

	return 0;
}
