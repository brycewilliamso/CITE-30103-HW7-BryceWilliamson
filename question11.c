#include <stdio.h>

int main() {
	
	char str[100];
	int i = 0, length = 0;

	printf("Enter a string with no spaces (max 100): ");
	scanf("%s", str);

	while(str[i] != '\0') {
		length += 1;
		i += 1;
	}
	printf("The length of the string you entered is: %d.\n", length);
	return 0;
}
