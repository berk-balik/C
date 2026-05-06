#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int size;
    scanf("%d", &size);
    if(size>20)
    {
        printf("Matrix too big.\n");
        return 1;
    }
    else
    {
        int **matrix = (int**)malloc(size * sizeof(int*));
        int i, j;
        for(int i=0; i<size; i++)
        {
            matrix[i] = (int*)malloc(size * sizeof(int));
        }
        for (i=0; i<size; i++)
        {
            for(j=0; j<size; j++)
            {
                matrix[i][j] = (i+1)*(j+1);
            }
        }
        printf("%4c", 'X');
        for(j=0; j<size; j++)
        {
            printf("%4d", j+1);
        }
        printf("\n");
        for(i=0; i<size; i++)
        {
            printf("%4d", i+1);
            for(j=0; j<size; j++)
            {
                printf("%4d", matrix[i][j]);
            }
            printf("\n");
        }   
        for(i=0; i<size; i++)
            {
                free(matrix[i]);
            }           
        free(matrix);


    }
    return 0;

}