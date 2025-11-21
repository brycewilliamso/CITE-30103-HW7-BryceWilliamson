#include <stdio.h>

int main() {

	int n, i, choice, sum = 0;
	float average;

	printf("Enter how many elements you want in the array (max 100): ");
	scanf("%d", &n);

	int array[n];

	for(i = 0; i < n; i++) {
		printf("Enter element %d: ", i + 1);
		scanf("%d", &array[i]);
		choice = array[i];
		sum += choice;
	}
	average = (float) sum / n;
	
	printf("The sum of the array elements is: %d.\n", sum);
	printf("The average of the array elements is: %.2f.\n", average);

	return 0;
}
