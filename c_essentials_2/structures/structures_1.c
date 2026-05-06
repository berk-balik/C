#include <stdio.h>

struct person{
    char firstName[20];
    char lastName[20];
};

int main() {
   struct person person1 = {"John", "Doe"};
   struct person person2 = {"Jane", "Smith"};
   struct person person3 = {"Alice", "Johnson"};
   struct person person4 = {"Bob", "Brown"};

   printf("%s %s\n", person1.firstName, person1.lastName);
   printf("%s %s\n", person2.firstName, person2.lastName);
   printf("%s %s\n", person3.firstName, person3.lastName);
   printf("%s %s\n", person4.firstName, person4.lastName);
   return 0;
}