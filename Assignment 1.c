#include <stdio.h>

int main() {
    /* Fix A: syntax error */
    int age;
    printf("Enter your age: ");
    scanf("%d", &age);
    printf("Your age is %d\n\n", age);

    /* Fix B: logical error */
    int marks = 35;
    printf("Checking student result...\n");
    if (marks >= 40) {
        printf("Student has passed!\n\n");
    } else {
        printf("Student has failed.\n\n");
    }

    /* Fix C: infinite loop */
    int count = 5;
    printf("Starting countdown:\n");
    while (count > 0) {
        printf("Count: %d\n", count);
        count--;
    }
    printf("Done!\n");
    return 0;
}
