#include <stdio.h>

double getMaxOfThree(double ParamA, double ParamB, double ParamC) {
    if (ParamA > ParamB && ParamA > ParamC)
    {
        return ParamA;
    }
    if (ParamB > ParamA && ParamB > ParamC)
    {
        return ParamB;
    }
    return ParamC;
}
int main(void) {
    double tenValue = getMaxOfThree(5, 9, 10);
    double bigValue = getMaxOfThree(555.4, 555.3, 556.4);
    printf("Ten: %.2f\n", tenValue);
    printf("Big: %.2f\n", bigValue);
    return 0;
}