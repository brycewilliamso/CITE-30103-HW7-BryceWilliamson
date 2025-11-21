#include <stdio.h>

int main() {

	int max, min, i;
	int array[10];

	printf("Enter the elements for the array (size is 10).\n");
	for(i = 0; i < 10; i++) {
		printf("Element %d: ", i + 1);
		scanf("%d", &array[i]);
	}
	
	max = array[0];
	min = array[0];

	for(i = 0; i < 10; i++) {
		if(array[i] >= max) {
			max = array[i];
		}
		if(array[i] <= min) {
			min = array[i];
		}
	}

	printf("The largest number you entered in the array is: %d.\n", max);
	printf("The smallest number you entered in the array is: %d.\n", min);

	return 0;
}
