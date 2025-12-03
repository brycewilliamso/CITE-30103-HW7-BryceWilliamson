#include <stdio.h>
#include <string.h>

int main() {

	int i, length, count = 0;
	char str[100];

	printf("Enter a string (spaces allowed, 100 characters max): ");
	scanf("%100[^\n]", str);

	length = strlen(str);

	if(str[length - 1] != ' ') {
		count += 1;
	}

	for(i = 1; i < length; i++) {
		if(str[i] == ' ' && str[i-1] != ' ') {
			count += 1;
		}
	}

	printf("You entered a string of %d words.\n", count);
	return 0;
}
