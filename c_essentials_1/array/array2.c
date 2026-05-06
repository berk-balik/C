#include <stdio.h>
int main(void){
    float numbers[10] = {5.6,4.3,8.2,4.2,9.1,12.5,71.5,84.9,39.1,24.4};
    int i, swapped;

    do
    {
        swapped = 0 ;
        for (i=0;i<10;i++)
        {
            if(numbers[i]< numbers[i+1]){
            swapped = 1 ;
            float number = numbers[i];
            numbers[i]= numbers[i+1];
            numbers[i+1]= number;
            }  
            
        }
        for (i = 0; i<10; i++){
        printf("%.2f ", numbers[i]);}
        printf("\n");
        
    } while (swapped);
    for (i = 0; i<10; i++){
        printf("%.2f ", numbers[i]);}
        printf("\n");

    return 0;
    
}