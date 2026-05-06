#include <stdio.h>
#include <string.h>

int main(void)
{
    char s[10] = "ABCDE";

    strcat(s + 2, "ABCDE");
    printf("%c\n", s[5]);
    strcpy(s + 2, "ABCDE");
    printf("%c", s[2]);


    return 0;
}

