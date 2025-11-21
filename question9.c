#include <stdio.h>

int main() {

	int i, temp, j = 5;
	int array[5];

	printf("Enter the elements of the array (size is 5).\n");
	for(i = 0; i < j; i++) {
		printf("Element %d: ", i + 1);
		scanf("%d", &array[i]);
	}
	for(i = 0; i < j; i++) {
		temp = array[i];
		array[i] = array[j - 1];
		array[j - 1] = temp;
		j -= 1;
	}
	printf("Here is the array you entered in reverse order.\n");
	for(i = 0; i < 5; i++) {
		printf("%d ", array[i]);
	}
	printf("\n");
	return 0;
}
