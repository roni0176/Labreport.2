// Problem 4: ATM Cash Withdrawal System
#include <stdio.h>

#define NOTE_UNIT 500

int checkBalance(int balance, int amount);
int validateWithdrawal(int amount);
int withdrawMoney(int balance, int amount);
void displayTransaction(const char *status, int withdrawn, int remaining);

int main(void) {
int balance;
int amount;
int withdrawn = 0;
const char *status;

printf("Enter account balance: ");
if (scanf("%d", &balance) != 1) {
printf("Error: Invalid input.\n");
return 1;
}

printf("Enter withdrawal amount: ");
if (scanf("%d", &amount) != 1) {
printf("Error: Invalid input.\n");
return 1;
}

if (!validateWithdrawal(amount)) {
status = "Failed (invalid withdrawal amount)";
} else if (!checkBalance(balance, amount)) {
status = "Failed (insufficient balance)";
} else {
balance = withdrawMoney(balance, amount);
withdrawn = amount;
status = "Successful";
}

displayTransaction(status, withdrawn, balance);
return 0;
}

int checkBalance(int balance, int amount) { return balance >= amount; }

int validateWithdrawal(int amount) {
return amount > 0 && amount % NOTE_UNIT == 0;
}

int withdrawMoney(int balance, int amount) { return balance - amount; }

void displayTransaction(const char *status, int withdrawn, int remaining) {
printf("%-18s : %s\n", "Transaction Status", status);
printf("%-18s : Tk %d\n", "Amount Withdrawn", withdrawn);
printf("%-18s : Tk %d\n", "Remaining Balance", remaining);
}
