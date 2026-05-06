#include <stdio.h>
#include "triangle.h"

void printBackslashTriangle(int size) {
    for (int i = 1; i <= size; i++) {
        for (int j = 1; j <= i; j++) {
            printf("\\");
        }
        printf("\n"); 
    }
}