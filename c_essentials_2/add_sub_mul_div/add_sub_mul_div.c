#include <stdio.h>
#include <string.h>

int main (){
    char operation[10];
    int num1, num2;
    float result;

    printf("Enter an operation (add, sub, mul, div): ");
    scanf("%s", operation);

    printf("Enter first number: ");
    scanf("%d", &num1);

    printf("Enter second number: ");
    scanf("%d", &num2);

    if(!strcmp(operation, "add")) {
        result = (float)(num1 + num2);
    } else if(!strcmp(operation, "sub")) {
        result = (float)(num1 - num2);  
    } else if(!strcmp(operation, "mul")) {
        result = (float)(num1 * num2);  
    } else if(!strcmp(operation, "div")) {
        if(num2 != 0) {
            result = (float)num1 / num2;  
        } else {
            printf("Error: Division by zero is not allowed.\n");
            return 1;
        }
    } else {
        printf("Invalid operation.\n");
        return 1;
    }

    printf("%s %.2f %.2f %.2f\n", operation, (float)num1, (float)num2, result);

    return 0;
}