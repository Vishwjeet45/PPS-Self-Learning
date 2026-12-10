#include <stdio.h>

/* Assignment 2 - Write a student record to a file, then read it back.
   Safe-coding fixes used in this program:
   1. NULL check after fopen: stops the program if the file cannot open.
   2. scanf("%49s", name): limits input to 49 characters so the
      50-character array cannot overflow.
   3. fclose after every fopen: saves the data and releases the file. */

int main() {
    int rollNo;
    char name[50];

    /* Step 1: write data to the file */
    FILE *file = fopen("student.txt", "w");
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }
    printf("Enter Roll Number: ");
    scanf("%d", &rollNo);
    printf("Enter Name: ");
    scanf("%49s", name);
    fprintf(file, "Roll Number: %d\nName: %s\n", rollNo, name);
    fclose(file);
    printf("Data successfully written to 'student.txt'!\n\n");

    /* Step 2: read the data back */
    file = fopen("student.txt", "r");
    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }
    printf("--- Reading from student.txt ---\n");
    char buffer[100];
    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }
    fclose(file);
    return 0;
}
