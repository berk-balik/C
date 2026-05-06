#include <stdio.h>
#include "triangle.h"

int main() {
    int size;

    printf("Enter the size of the triangle: ");
    scanf("%d", &size);

    printf("\nBackslash Triangle:\n");
    printBackslashTriangle(size);

    printf("\nFloyd's Triangle:\n");
    printFloydsTriangle(size);

    return 0;
}