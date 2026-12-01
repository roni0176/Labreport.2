// Problem 7: Student Information Management System
#include <stdio.h>

struct Student {
int id;
char name[50];
char department[30];
double cgpa;
};

void displayStudent(const struct Student *student);

int main(void) {
struct Student student;

printf("Enter student ID: ");
if (scanf("%d", &student.id) != 1) {
printf("Error: Invalid input.\n");
return 1;
}

printf("Enter name: ");
if (scanf(" %49[^\n]", student.name) != 1) {
printf("Error: Invalid input.\n");
return 1;
}

printf("Enter department: ");
if (scanf(" %29[^\n]", student.department) != 1) {
printf("Error: Invalid input.\n");
return 1;
}

printf("Enter CGPA: ");
if (scanf("%lf", &student.cgpa) != 1) {
printf("Error: Invalid input.\n");
return 1;
}

displayStudent(&student);
return 0;
}

void displayStudent(const struct Student *student) {
printf("------ Student Information ------\n");
printf("%-10s : %d\n", "Student ID", student->id);
printf("%-10s : %s\n", "Name", student->name);
printf("%-10s : %s\n", "Department", student->department);
printf("%-10s : %.2f\n", "CGPA", student->cgpa);
}
