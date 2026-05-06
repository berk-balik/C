#include <stdio.h>
#include <stdlib.h>

int main(){

    int *tabptr, i, sum = 0;

    tabptr = (int *) malloc(10 * sizeof(int));

    if (tabptr == NULL){
        printf("Hafiza kiralanamadi!");
        return 1;        
    }

    for (i = 0; i < 10 ; i++) {
        tabptr[i] = i;
    }
    for (i = 0; i < 10 ; i++) {
        sum += tabptr[i];
    }
     printf("Toplam: %d\n", sum);

     free(tabptr);
     return 0;
}