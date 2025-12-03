#include <stdio.h>

struct Student {
	char name[40];
	char year[20];
	int id;
	float gpa;
};

int main() {

	struct Student p[5];
	int i;

	for(i = 0; i < 5; i++) {
		printf("Enter the name of student %d (40 max): ", i + 1);
		scanf(" %40[^\n]", p[i].name);
		printf("Enter the year of student: ");
		scanf(" %20[^\n]", p[i].year);
		printf("Enter the student's id number: ");
		scanf("%d", &p[i].id);
		printf("Enter the student's gpa: ");
		scanf("%f", &p[i].gpa);
	}

	for(i = 0; i < 5; i++) {
		printf("Student %d: ", i + 1);
		printf("Name - %s, ", p[i].name);
		printf("Year - %s, ", p[i].year);
		printf("ID - %d, ", p[i].id);
		printf("GPA - %.2f.\n", p[i].gpa);
	}
	return 0;
}
