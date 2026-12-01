// Problem 5: Recursive Factorial
#include <stdio.h>

#define MAX_N 20

unsigned long long factorial(int n);

int main(void) {
int n;

printf("Enter a number: ");
if (scanf("%d", &n) != 1) {
printf("Error: Invalid input.\n");
return 1;
}
if (n < 0) {
printf("Error: Factorial is not defined for negative numbers.\n");
return 1;
}
if (n > MAX_N) {
printf("Error: Number must not exceed %d (the result would overflow).\n",
MAX_N);
return 1;
}

printf("Factorial of %d = %llu\n", n, factorial(n));
return 0;
}

unsigned long long factorial(int n) {
if (n == 0 || n == 1) {
return 1;
}
return n * factorial(n - 1);
}
