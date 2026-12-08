#include <stdio.h>

int main(void) {
    int a = 12, b = 5;
    unsigned int count = 20;
    short int small = 7;
    long int large = 100000L;
    printf("sizeof(char) = %u\n", (unsigned)sizeof(char));
    printf("sizeof(int) = %u\n", (unsigned)sizeof(int));
    printf("sizeof(float) = %u\n", (unsigned)sizeof(float));
    printf("sizeof(short) = %u\n", (unsigned)sizeof(small));
    printf("sizeof(long) = %u\n", (unsigned)sizeof(large));
    printf("Unsigned value = %u\n", count);
    printf("Sum = %d\nProduct = %d\n", a + b, a * b);
    return 0;
}
