// Problem 10: Demonstrating Shared Memory in a Union
#include <stdio.h>

union Data {
int i;
float f;
char c;
};

int main(void) {
union Data data;

printf("Size of union Data = %zu bytes\n", sizeof(union Data));

data.i = 65;
printf("Assigned integer : i = %d\n", data.i);

data.f = 3.5f;
printf("Assigned float   : f = %f\n", data.f);

data.c = 'A';
printf("Assigned char    : c = %c\n", data.c);

return 0;
}
