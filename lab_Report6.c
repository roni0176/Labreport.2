// Problem 6: Recursive Fibonacci Series
#include <stdio.h>

unsigned long long fibonacci(int n);

int main(void) {
int n;

printf("Enter number of terms: ");
if (scanf("%d", &n) != 1) {
printf("Error: Invalid input.\n");
return 1;
}
if (n <= 0) {
printf("Error: Number of terms must be greater than 0.\n");
return 1;
}

printf("Fibonacci series:");
for (int i = 0; i < n; i++) {
printf(" %llu", fibonacci(i));
}
printf("\n");
return 0;
}

unsigned long long fibonacci(int n) {
if (n == 0) {
return 0;
}
if (n == 1) {
return 1;
}
return fibonacci(n - 1) + fibonacci(n - 2);
}
