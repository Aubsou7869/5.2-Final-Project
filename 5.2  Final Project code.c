#include <stdio.h>
#include <stdlib.h>

/* Read File */
void readFile() {
    char filename[100];
    char ch;
    FILE *file;

    printf("Enter filename to read: ");
    scanf("%s", filename);

    file = fopen(filename, "r");
    if (file == NULL) {
        printf("File not found.\n");
        return;
    }

    printf("\n--- File Contents ---\n");
    while ((ch = fgetc(file)) != EOF) {
        printf("%c", ch);
    }

    fclose(file);
    printf("\n");
}

/* Write File */
void writeFile() {
    char filename[100];
    char text[500];
    FILE *file;

    printf("Enter filename to write: ");
    scanf("%s", filename);

    file = fopen(filename, "w");
    if (file == NULL) {
        printf("Error opening file.\n");
        return;
    }

    printf("Enter text to write to the file:\n");
    getchar(); // clear newline
    fgets(text, sizeof(text), stdin);

    fprintf(file, "%s", text);
    fclose(file);

    printf("File written successfully.\n");
}
/* Calculations Menu */
void calculations() {
    int choice;
    float num1, num2;

    printf("\nCalculations Menu\n");
    printf("1. Add\n");
    printf("2. Subtract\n");
    printf("3. Multiply\n");
    printf("Choose an operation: ");
    scanf("%d", &choice);

    printf("Enter first number: ");
    scanf("%f", &num1);
    printf("Enter second number: ");
    scanf("%f", &num2);

    /* Equations */
    switch (choice) {
        case 1:
            printf("Result: %.2f\n", num1 + num2);
            break;
        case 2:
            printf("Result: %.2f\n", num1 - num2);
            break;
        case 3:
            printf("Result: %.2f\n", num1 * num2);
            break;
        default:
            printf("Invalid calculation choice.\n");
    }
}

/* Main Menu */
int main() {
    int choice;

    while (1) {
        printf("\nMain Menu\n");
        printf("1. Read File\n");
        printf("2. Write File\n");
        printf("3. Calculations\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        /* Main Menu choices */
        switch (choice) {
            case 1:
                readFile();
                break;
            case 2:
                writeFile();
                break;
            case 3:
                calculations();
                break;
            case 4:
                printf("Exiting program.\n");
                exit(0);
            default:
                printf("Invalid choice. Try again.\n");
        }
    }

    return 0;
}

