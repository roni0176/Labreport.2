// Problem 2: Student Result Processing System
#include <stdio.h>

#define SUBJECTS 5

int calculateTotal(const int marks[], int count);
double calculateAverage(int total, int count);
const char *calculateGrade(double average, double *gpa);
void displayResult(const char *name, int id, int total, double average,
const char *grade, double gpa, const char *result);

int main(void) {
char name[50];
int id;
int marks[SUBJECTS];
int hasFailedSubject = 0;

printf("Enter student name: ");
if (scanf(" %49[^\n]", name) != 1) {
printf("Error: Invalid input.\n");
return 1;
}

printf("Enter student ID: ");
if (scanf("%d", &id) != 1) {
printf("Error: Invalid input.\n");
return 1;
}

printf("Enter marks of %d subjects: ", SUBJECTS);
for (int i = 0; i < SUBJECTS; i++) {
if (scanf("%d", &marks[i]) != 1) {
printf("Error: Invalid input.\n");
return 1;
}
if (marks[i] < 0 || marks[i] > 100) {
printf("Error: Marks must be between 0 and 100.\n");
return 1;
}
if (marks[i] < 40) {
hasFailedSubject = 1;
}
}

int total = calculateTotal(marks, SUBJECTS);
double average = calculateAverage(total, SUBJECTS);
double gpa = 0.0;
const char *grade = calculateGrade(average, &gpa);
const char *result = hasFailedSubject ? "Fail" : "Pass";

displayResult(name, id, total, average, grade, gpa, result);
return 0;
}

int calculateTotal(const int marks[], int count) {
int total = 0;
for (int i = 0; i < count; i++) {
total += marks[i];
}
return total;
}

double calculateAverage(int total, int count) { return (double)total / count; }

const char *calculateGrade(double average, double *gpa) {
if (average >= 80) {
*gpa = 4.00;
return "A+";
}
if (average >= 70) {
*gpa = 3.50;
return "A";
}
if (average >= 60) {
*gpa = 3.00;
return "A-";
}
if (average >= 50) {
*gpa = 2.50;
return "B";
}
if (average >= 40) {
*gpa = 2.00;
return "C";
}
*gpa = 0.00;
return "F";
}

void displayResult(const char *name, int id, int total, double average,
const char *grade, double gpa, const char *result) {
printf("------ Student Result ------\n");
printf("%-7s : %s\n", "Name", name);
printf("%-7s : %d\n", "ID", id);
printf("%-7s : %d\n", "Total", total);
printf("%-7s : %.2f\n", "Average", average);
printf("%-7s : %s\n", "Grade", grade);
printf("%-7s : %.2f\n", "GPA", gpa);
printf("%-7s : %s\n", "Result", result);
}
