#include <stdio.h>
#include <math.h>

int isPrime(int n);

int main() {

	int choice, indicator;

	printf("Enter a number to check if prime: ");
	scanf("%d", &choice);

	indicator = isPrime(choice);

	if (indicator == 1) {
		printf("%d is a prime number.\n", choice);
	}
	else {
		printf("%d is not a prime number.\n", choice);
	}
	return 0;
}

int isPrime(int n) {

	int i, result;

	if(n <= 3) {
		result = 1;
		return result;
	}

//Figured out on my own, but google showed only check
//until square root for efficiency.
	for(i = 2; i <= sqrt(n); i++) {
		if(n % i == 0) {
			result = 0;
			return result;
		}
	}
	result = 1;
	return result;
}
