#include <stdio.h>

struct Student {
        char name[40];
        int roll;
        float marks;
};

int main() {

        struct Student p[5];
	int i, index = 0;

	for(i = 0; i < 5; i++) {
        	printf("Enter the student's name (max 40): ");
        	scanf(" %40[^\n]", p[i].name);
        	printf("Enter the student's roll: ");
        	scanf("%d", &p[i].roll);
        	printf("Enter the student's marks: ");
        	scanf("%f", &p[i].marks);
	}

	for(i = 0; i < 5; i++) {
		if(p[i].marks > p[index].marks) {
			index = i;
		}
	}
	
	printf("\n");
	printf("The student with the highest marks is student %d: \n", index + 1);
	printf("Name - %s\n", p[index].name);
	printf("Roll - %d\n", p[index].roll);
	printf("Marks - %.2f\n", p[index].marks);

	return 0;
}
