#include <stdio.h>

/* Assignment 1 - all three fixed snippets combined in one program. */

int main() {
    /* ---- Snippet A: syntax errors fixed ---- */
    int age;                          /* FIX: added missing semicolon */
    printf("Enter your age: ");
    scanf("%d", &age);                /* FIX: added & (address of age) */
    printf("Your age is %d\n\n", age);

    /* ---- Snippet B: logical error fixed ---- */
    int marks = 35;
    printf("Checking student result...\n");
    if (marks >= 40) {                /* FIX: was "marks = 40" (assignment, always true) */
        printf("Student has passed!\n\n");
    } else {
        printf("Student has failed.\n\n");
    }

    /* ---- Snippet C: infinite loop fixed ---- */
    int count = 5;
    printf("Starting countdown:\n");
    while (count > 0) {
        printf("Count: %d\n", count);
        count--;                      /* FIX: was "count++" (loop never ended) */
    }
    printf("Done!\n");
    return 0;
}
