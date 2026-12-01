// Problem 8: Employee Payroll Management System
#include <stdio.h>
#include <stdlib.h>

struct Employee {
int id;
char name[30];
double basicSalary;
double houseRent;
double medical;
};

double calculateGross(const struct Employee *employee);
void displayEmployees(const struct Employee employees[], int count);

int main(void) {
int n;

printf("Enter number of employees: ");
if (scanf("%d", &n) != 1) {
printf("Error: Invalid input.\n");
return 1;
}
if (n <= 0) {
printf("Error: Number of employees must be greater than 0.\n");
return 1;
}

struct Employee *employees = calloc((size_t)n, sizeof *employees);
if (employees == NULL) {
printf("Error: Not enough memory.\n");
return 1;
}

for (int i = 0; i < n; i++) {
printf("Employee %d (ID name basic house-rent medical): ", i + 1);
if (scanf("%d %29s %lf %lf %lf", &employees[i].id, employees[i].name,
&employees[i].basicSalary, &employees[i].houseRent,
&employees[i].medical) != 5) {
printf("Error: Invalid input.\n");
free(employees);
return 1;
}
}

displayEmployees(employees, n);
free(employees);
return 0;
}

double calculateGross(const struct Employee *employee) {
return employee->basicSalary + employee->houseRent + employee->medical;
}

void displayEmployees(const struct Employee employees[], int count) {
printf("%-6s%-9s%-10s%-11s%-10s%s\n", "ID", "Name", "Basic", "HouseRent",
"Medical", "Gross");

for (int i = 0; i < count; i++) {
const struct Employee *e = &employees[i];
printf("%-6d%-9s%-10.2f%-11.2f%-10.2f%.2f\n", e->id, e->name,
e->basicSalary, e->houseRent, e->medical, calculateGross(e));
}
}
