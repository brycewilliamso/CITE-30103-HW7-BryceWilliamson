#include <stdio.h>
#include <string.h>

int main() {

	int i, currentchar, length1, length2, resultlength;
	char str1[100], str2[100];

	printf("Enter a string with no spaces (max 100): ");
	scanf("%100s", str1); //Forgot could do %100s to actually limit characters
	length1 = strlen(str1);
	printf("Enter a second string with no spaces (max 100): ");
        scanf("%100s", str2);
        length2 = strlen(str2) + 1; //Extra +1 for null character at end

	resultlength = length1 + length2;

	char resultstr[resultlength];

	printf("Manually concatenating strings.\n");

	for(i = 0; i < length1; i++) {
		resultstr[i] = str1[i];
	}

	currentchar = length1;

	for(i = 0; i < length2; i++) {
		resultstr[currentchar] = str2[i];
		currentchar += 1;
	}

	printf("The resulting concatenated string is: %s.\n", resultstr);
	return 0;
}
