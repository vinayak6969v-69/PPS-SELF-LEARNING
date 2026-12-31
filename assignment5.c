#include <stdio.h>  // Includes standard input/output functions

int main() {

    int n = 3;          // Total number of students
    int rollNo;         // Stores student roll number
    char name[50];      // Stores student name
    float marks;        // Stores student marks

    // Open file in write mode
    FILE *file = fopen("class_records.txt", "w");

    // Check whether file opened successfully
    if (file == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    printf("--- Enter Student Details ---\n");

    // Loop to accept details of three students
    for (int i = 0; i < n; i++) {

        printf("\nStudent %d:\n", i + 1);

        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);

        printf("Enter Name: ");
        scanf("%49s", name);

        printf("Enter Marks: ");
        scanf("%f", &marks);

        // Write student details into the file
        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n",
                rollNo, name, marks);
    }

    // Close file after writing
    fclose(file);

    // Reopen file in read mode
    file = fopen("class_records.txt", "r");

    if (file == NULL) {
        printf("Error reading file!\n");
        return 1;
    }

    char buffer[150];

    printf("\n--- Saved Student Records ---\n");

    // Read and display each line from the file
    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }

    // Close file after reading
    fclose(file);

    return 0;
}
