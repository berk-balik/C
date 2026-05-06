#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[]) {

int i;

if (argc ==1){
    printf("No parameters were passed.\n");
    return 1;
}
if (argc == 2 && strcmp(argv[1], "-v") == 0){
    printf("args Version 1.0, C language course,2012\n");
    return 2;
}
 for( i= 0; i< argc; i++){
    printf("argv[%d] = %s\n", i, argv[i]);
 }
 return 0;
}