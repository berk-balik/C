#include <stdio.h>

int stringCompare(char *strA, char *strB){
    int i;
    for (i=0; strA[i] !=0 && strB[i] !=0; i++)
    {
        if (strA[i] > strB[i])
        {
            return 1;
        }
        else if (strA[i] < strB[i])
        {
            return -1;
        }
    }
    if (strA[i] == 0 )
    {
        if (strB[i] == 0)
        {
            return 0;

        }
        else
        {
            return -1;
        }
    }
    else
    {
        return 1;
    }
}

int main(void) {
    int result1 = stringCompare("AAA", "BBB");
    int result2 = stringCompare("AAC", "AAB");
    int result3 = stringCompare("AAC", "AAC");
    int result4 = stringCompare("AAC", "AACC");
    printf("Result 1: %d\n", result1);
    printf("Result 2: %d\n", result2);
    printf("Result 3: %d\n", result3);
    printf("Result 4: %d\n", result4);
    return 0;
}