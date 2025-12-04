#include <stdio.h>
#include <stdlib.h>

int main() {

	int n, i, *ptr, sum = 0;
	float avg;

	printf("Enter the number of integers you would like: ");
	scanf("%d", &n);

	ptr = (int*) malloc(n * sizeof(int));

	if(ptr == NULL) {
	printf("Error! memory not allocated.");
	exit(0);
	}

	printf("Enter elements: \n");
	for(i = 0; i < n; ++i) {
		printf("Element %d: ", i + 1);
		scanf("%d", ptr + i);
		sum += *(ptr + i);
	}

	avg = (float) sum / n;

	printf("The average of the numbers you entered is: %.2f.\n", avg);

	free(ptr);

	return 0;
}
