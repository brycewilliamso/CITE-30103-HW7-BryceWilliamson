#include <stdio.h>
#include <string.h>

int isPalindrome(char string[], int end);

int main() {

	char str[100];
	int length, result;

	printf("Enter a string with no spaces (max 100): ");
	scanf("%s", str);

	length = strlen(str);

	result = isPalindrome(str, length);

	if(result == 0) {
		printf("Not Palindrome.\n");
	}
	else {
		printf("Palindrome.\n");
	}
	return 0;
}

int isPalindrome(char string[], int end) {

	int i = 0;

	while(i < end) {
		if(string[i] != string[end - 1]) {
			return 0;
		}
		else {
			i += 1;
			end -= 1;
		}
	}
	return 1;
}
