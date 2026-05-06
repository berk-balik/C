#include <stdio.h>  
#include <stdlib.h>

int main(void){
    int *arrptr[3];
    int i,j;

    for (i=0; i<3; i++){
        arrptr[i] = (int *)malloc(3*sizeof(int));
        for (j=0; j<3; j++){
            arrptr[i][j] = i*3 + j + 1;
        }
    }

    for (i=0; i<3; i++){
        for (j=0; j<3; j++){
            printf("%d\t", arrptr[i][j]);
        }
        printf("\n");
    }

    for (i=0; i<3; i++){
        free(arrptr[i]);
    }
    return 0;
}