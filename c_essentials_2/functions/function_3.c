#include <stdio.h>

void printarr(int t[][3]){
    for(int i=0; i<3; i++)
    {
        for(int j=0; j<3; j++)
        {
            printf("%d\t ", t[i][j]);
        }
        printf("\n");
    }
}

int main(){
    int arr[3][3] = { 1, 2 , 3, 4, 5, 6, 7, 8, 9};
    
    printarr(arr);
    return 0;
}