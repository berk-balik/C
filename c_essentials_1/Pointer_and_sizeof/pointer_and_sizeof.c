#include <stdio.h>

int main(void)
{
    printf("%zu byte for chars\n", sizeof(char));
    char a;
    printf("%zu byte for char variables\n", sizeof(a));

    printf("%zu byte for shorts\n", sizeof(short int));
    short int b;
    printf("%zu byte for short variables\n", sizeof(b));

    printf("%zu byte for ints\n", sizeof(int));
    int c;
    printf("%zu byte for int variables\n", sizeof(c));

    printf("%zu byte for longs\n", sizeof(long int));
    long int d;
    printf("%zu byte for long variables\n", sizeof(d));

    printf("%zu byte for long longs\n", sizeof(long long int));
    long long int e;
    printf("%zu byte for long long variables\n", sizeof(e));

    printf("%zu byte for floats\n", sizeof(float));
    float f;
    printf("%zu byte for float variables\n", sizeof(f));

    printf("%zu byte for doubles\n", sizeof(double));
    double g;
    printf("%zu byte for double variables\n", sizeof(g));

    printf("%zu byte for pointers\n", sizeof(char *));
    char *ha;
    printf("%zu byte for pointer variables\n", sizeof(ha));

    printf("%zu byte for address char variable\n", sizeof(&c));
    int *pc = &c;
    printf("%zu byte for pointer to char variables\n", sizeof(pc));
    printf("%zu byte for value stored by pointer to char variables\n", sizeof(*pc));

    return 0;    


}