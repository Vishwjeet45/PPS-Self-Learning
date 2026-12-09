#include <stdio.h>

int main() {
    int age;                          /* added missing semicolon */
    printf("Enter your age: ");
    scanf("%d", &age);                /* added & (address of age) */
    printf("Your age is %d\n", age);
    return 0;
}
