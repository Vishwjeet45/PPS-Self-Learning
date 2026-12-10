#include <stdio.h>

/* Snippet A - Syntax errors fixed:
   1. Missing semicolon: "int age" was changed to "int age;"
      (every C statement must end with ;, otherwise it will not compile).
   2. Missing &: scanf("%d", age) was changed to scanf("%d", &age);
      scanf needs the ADDRESS of the variable to store the input. */
int main() {
    int age;                          /* FIX 1: added the missing semicolon */
    printf("Enter your age: ");
    scanf("%d", &age);                /* FIX 2: added & (address of age) */
    printf("Your age is %d\n", age);
    return 0;
}
