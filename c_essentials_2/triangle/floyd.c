#include <stdio.h>
#include "triangle.h"

void printFloydsTriangle(int size) {
    int count = 1; 
    for (int i = 1; i <= size; i++) {
        for (int j = 1; j <= i; j++) {
            printf("%3d ", count++);
            count++;
        }
        printf("\n"); 
    }
}