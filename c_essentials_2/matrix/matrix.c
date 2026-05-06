#include <stdio.h>

int matrixCompare (int, int * , int *);
void printMatrixCompare (int, int *, int *);

int main (void) {
    int matrixA[3][3] = {1,2,3,4,5,6,7,8,9};
    int matrixB[3][3] = {1,4,3,5,2,6,7,8,9};
    int matrixC[3][3] = {1,2,3,4,5,6,7,8,9};

    printMatrixCompare (3, *matrixA, *matrixB);
    printMatrixCompare (3, *matrixA, *matrixC);
    printMatrixCompare (3, *matrixB, *matrixA);
    printMatrixCompare (3, *matrixB, *matrixC);
    printMatrixCompare (3, *matrixC, *matrixA);
    printMatrixCompare (3, *matrixC, *matrixB);
    return 0;
}

int matrixCompare (int size, int *matrix_1, int *matrix_2) {
    int i, j;
    for (i = 0; i < size; i++) {
        for (j = 0; j < size; j++)
            if (*matrix_1!= *matrix_2)
                if (*matrix_1 < *matrix_2)
                    return -1;
                else
                    return 1;
            matrix_1++;
            matrix_2++;
    }
    return 0;
}   

void printMatrixCompare (int size, int *matrix_1, int *matrix_2) {
    int result = matrixCompare(size, matrix_1, matrix_2);
    if (result == 0)
        printf("The matrices are equal.\n");
    if (result == -1)
        printf("The first matrix is less than the second.\n");
    if (result == 1)
        printf("The first matrix is greater than the second.\n");
}   
