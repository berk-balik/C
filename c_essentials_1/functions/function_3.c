#include <stdio.h>

double power(double, int);

int main(void) {
    double twentyFiveValue = power(5.0, 2);
    double piSquaredValue = power(3.14159265, 2);
    double piCubedValue = power(3.14159265, 3);
    double bigPowerValue = power(1.23,20);
    double millionValue = power(10.0, 6);
    printf("Twenty-Five: %.4f\n", twentyFiveValue);
    printf("Pi Squared: %.4f\n", piSquaredValue);
    printf("Pi Cubed: %.4f\n", piCubedValue);
    printf("Not so big number: %.4f\n", bigPowerValue);
    printf("Million: %.4f\n", millionValue);    
    return 0;
}

double power(double base, int exponent) {
    double result = 1.0;
    for (int i = 0; i < exponent; i++)
    {
        result *= base;
    }
    return result;
}

