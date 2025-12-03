#include <stdio.h>

struct Student {
	char name[40];
	int roll;
	float marks;
};

int main() {

	struct Student p[5];
	int i;

	for(i = 0; i < 5; i++) {
		printf("Enter the name of student %d (40 max): ", i + 1);
		scanf(" %40[^\n]", p[i].name);
		printf("Enter the student's roll: ");
		scanf("%d", &p[i].roll);
		printf("Enter the student's marks: ");
		scanf("%f", &p[i].marks);
	}

	printf("\n");

	for(i = 0; i < 5; i++) {
		printf("Student %d: ", i + 1);
		printf("Name - %s, ", p[i].name);
		printf("Roll - %d, ", p[i].roll);
		printf("Marks - %.2f.\n", p[i].marks);
	}
	return 0;
}
