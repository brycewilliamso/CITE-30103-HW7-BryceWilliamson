#include <stdio.h>
#include <string.h>

int main() {

	int i, length, vowels = 0, consonants = 0, digits = 0;
	char str[100];

	printf("Enter a string (max 100 characters): ");
	scanf("%[^\n]", str);

	length = strlen(str);

	for(i = 0; i < length; i++) {
		if(str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u' || str[i] == 'A' || str[i] == 'E' || str[i] == 'I' || str[i] == 'O' || str[i] == 'U') {
			vowels += 1;
		}
		else if(str[i] == '0' || str[i] == '1' || str[i] == '2' || str[i] == '3' || str[i] == '4' || str[i] == '5' || str[i] == '6' || str[i] == '7' || str[i] == '8' || str[i] == '9') {
			digits += 1;
		}
		else if(str[i] == ' ' || str[i] == '.' || str[i] == '!' || str[i] == '?' || str[i] == ',' || str[i] == '\'') {
			continue;
		}
		else {
			consonants += 1;
		}
	}
	printf("The number of vowels is: %d.\n", vowels);
	printf("The number of consonants is: %d.\n", consonants);
	printf("The number of digits is: %d.\n", digits);
	return 0;
}
