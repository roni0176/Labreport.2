// Problem 3: Online Shopping Discount Calculator
#include <stdio.h>

double calculateDiscount(double amount, int *percent);
double calculateFinalAmount(double amount, double discount);
void displayReceipt(const char *name, double amount, int percent,
double discount, double finalAmount);

int main(void) {
char customerName[50];
double amount;
int percent = 0;

printf("Enter customer name: ");
if (scanf(" %49[^\n]", customerName) != 1) {
printf("Error: Invalid input.\n");
return 1;
}

printf("Enter purchase amount: ");
if (scanf("%lf", &amount) != 1) {
printf("Error: Invalid input.\n");
return 1;
}
if (amount < 0) {
printf("Error: Purchase amount cannot be negative.\n");
return 1;
}

double discount = calculateDiscount(amount, &percent);
double finalAmount = calculateFinalAmount(amount, discount);

displayReceipt(customerName, amount, percent, discount, finalAmount);
return 0;
}

double calculateDiscount(double amount, int *percent) {
if (amount >= 5000.0) {
*percent = 10;
} else if (amount >= 3000.0) {
*percent = 5;
} else {
*percent = 0;
}
return (amount * (*percent)) / 100.0;
}

double calculateFinalAmount(double amount, double discount) {
return amount - discount;
}

void displayReceipt(const char *name, double amount, int percent,
double discount, double finalAmount) {
char discountLabel[16];
snprintf(discountLabel, sizeof discountLabel, "Discount (%d%%)", percent);

printf("------ Receipt ------\n");
printf("%-15s: %s\n", "Customer Name", name);
printf("%-15s: Tk %.2f\n", "Purchase Amount", amount);
printf("%-15s: Tk %.2f\n", discountLabel, discount);
printf("%-15s: Tk %.2f\n", "Final Payable", finalAmount);
}
