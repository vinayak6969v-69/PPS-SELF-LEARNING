#include <stdio.h>

int main() {
    int n = 3;
    int rollNo;
    char name[50];
    float marks;

    // Open file in write mode
    FILE *file = fopen("class_records.txt", "w");

    if (file == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    printf("--- Enter Details for %d Students ---\n", n);

    for (int i = 0; i < n; i++) {
        printf("\nStudent %d:\n", i + 1);

        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);

        printf("Enter Name: ");
        scanf("%49s", name);

        printf("Enter Marks: ");
        scanf("%f", &marks);

        fprintf(file,
                "Roll: %d | Name: %s | Marks: %.2f\n",
                rollNo, name, marks);
    }

    fclose(file);

    // Open file in read mode
    file = fopen("class_records.txt", "r");

    if (file == NULL) {
        printf("Error reading file!\n");
        return 1;
    }

    char buffer[150];

    printf("\n--- Student Records ---\n");

    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }

    fclose(file);

    return 0;
}
