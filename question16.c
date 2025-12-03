#include <stdio.h>

struct Student {
	char name[40];
	int roll;
	float marks;
};

int main() {

	struct Student person1;

	printf("Enter the student's name (max 40): ");
	scanf("%40[^\n]", person1.name);
	printf("Enter the student's roll: ");
	scanf("%d", &person1.roll);
	printf("Enter the student's marks: ");
	scanf("%f", &person1.marks);

	printf("The student's name is: %s.\n", person1.name);
	printf("The student's roll is: %d.\n", person1.roll);
	printf("The student's marks are: %.2f.\n", person1.marks);

	return 0;
}
