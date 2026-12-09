#include <stdio.h>                      // Standard I/O and file functions

int main() {                            // Program execution starts here
    int n = 3;                          // Number of students
    int rollNo;                         // Stores one roll number
    char name[50];                      // Stores one name (single word)
    float marks;                        // Stores one student's marks

    // fopen opens the file; "w" creates it or erases old contents
    FILE *file = fopen("class_records.txt", "w");
    if (file == NULL) {                 // NULL means opening failed
        printf("Error opening file for writing!\n");
        return 1;                       // Exit with an error code
    }
    printf("--- Enter Details for %d Students ---\n", n);
    for (int i = 0; i < n; i++) {       // Repeat once per student
        printf("\nStudent %d:\n", i + 1);
        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);           // & passes the variable's address
        printf("Enter Name: ");
        scanf("%49s", name);            // Read at most 49 characters
        printf("Enter Marks: ");
        scanf("%f", &marks);            // %f reads a decimal number
        // fprintf works like printf but writes into the file
        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n",
                rollNo, name, marks);
    }
    fclose(file);                       // Close the file to save data
    printf("\nAll 3 records successfully written to 'class_records.txt'!\n\n");

    file = fopen("class_records.txt", "r");   // Reopen in read mode
    if (file == NULL) {                 // Check the file opened
        printf("Error opening file for reading!\n");
        return 1;
    }
    printf("--- Reading Records from class_records.txt ---\n");
    char buffer[150];                   // Holds one line of text
    // fgets reads one line at a time and returns NULL at end of file
    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);           // Show the line on screen
    }
    fclose(file);                       // Every fopen needs an fclose
    return 0;                           // Successful finish
}
