// Problem 9: Hospital Patient Record System
#include <stdio.h>
#include <stdlib.h>

struct Patient {
int id;
char name[30];
int age;
char disease[30];
double consultationFee;
};

double calculateTotalFees(const struct Patient patients[], int count);
void displayPatients(const struct Patient patients[], int count);

int main(void) {
int n;

printf("Enter number of patients: ");
if (scanf("%d", &n) != 1) {
printf("Error: Invalid input.\n");
return 1;
}
if (n <= 0) {
printf("Error: Number of patients must be greater than 0.\n");
return 1;
}

struct Patient *patients = calloc((size_t)n, sizeof *patients);
if (patients == NULL) {
printf("Error: Not enough memory.\n");
return 1;
}

for (int i = 0; i < n; i++) {
printf("Patient %d (ID name age disease fee): ", i + 1);
if (scanf("%d %29s %d %29s %lf", &patients[i].id, patients[i].name,
&patients[i].age, patients[i].disease,
&patients[i].consultationFee) != 5) {
printf("Error: Invalid input.\n");
free(patients);
return 1;
}
}

displayPatients(patients, n);
printf("Total consultation fees collected = Tk %.2f\n",
calculateTotalFees(patients, n));

free(patients);
return 0;
}

double calculateTotalFees(const struct Patient patients[], int count) {
double total = 0.0;
for (int i = 0; i < count; i++) {
total += patients[i].consultationFee;
}
return total;
}

void displayPatients(const struct Patient patients[], int count) {
printf("%-5s%-8s%-6s%-11s%s\n", "ID", "Name", "Age", "Disease", "Fee");

for (int i = 0; i < count; i++) {
const struct Patient *p = &patients[i];
printf("%-5d%-8s%-6d%-11s%.2f\n", p->id, p->name, p->age, p->disease,
p->consultationFee);
}
}
