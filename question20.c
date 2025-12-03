#include <stdio.h>

struct Date {
        int day;
        int month;
        int year;
};

struct Student {
        char name[40];
        int roll;
        float marks;
        struct Date dob;
};

void printStudent(struct Student s); //Must come after defined structs.

int main() {

        struct Student student1;

        printf("Enter the student's name: ");
        scanf(" %40[^\n]", student1.name);
        printf("Enter the student's roll: ");
        scanf("%d", &student1.roll);
        printf("Enter the student's marks: ");
        scanf("%f", &student1.marks);
        printf("Enter the student's date of birth (as numbers).\n");
        printf("Day: ");
        scanf("%d", &student1.dob.day);
        printf("Month: ");
        scanf("%d", &student1.dob.month);
        printf("Year: ");
	scanf("%d", &student1.dob.year);

        printf("\n");

	printStudent(student1);

	return 0;
}

void printStudent(struct Student s) {

	printf("Here is the students information: \n");
        printf("Name - %s\n", s.name);
        printf("Roll - %d\n", s.roll);
        printf("Marks - %.2f\n", s.marks);
        printf("DOB - %02d/%02d/%d\n", s.dob.month, s.dob.day, s.dob.year);

}
