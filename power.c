// write a program to find the powres where user will give the inputs without using built in functions
#include <stdio.h>
int main() {
    int base, exponent;
    long long result = 1; // Use long long to handle larger results
    printf("Enter base: ");
    scanf("%d", &base);
    printf("Enter exponent: ");
    scanf("%d", &exponent);
    if (exponent < 0) {
        printf("Negative exponents are not supported.\n");
        return 1;
    }
    for (int i = 0; i < exponent; i++) {
        result *= base;
    }
    printf("%d raised to the power of %d is: %lld\n", base, exponent, result);
    return 0;
}
