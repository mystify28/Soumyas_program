
#include <stdio.h>
#include <stdlib.h>

void createFile() {
    FILE *fp;
    char filename[100], content[1000];

    printf("Enter file name to create: ");
    scanf("%s", filename);

    fp = fopen(filename, "w");
    if (fp == NULL) {
        printf("Error creating file!\n");
        return;
    }

    printf("Enter content to write in file (end with ~):\n");
    getchar(); // clear buffer
    int c;
    while ((c = getchar()) != '~') {
        fputc(c, fp);
    }

    fclose(fp);
    printf("File created successfully!\n");
}

void editFile() {
    FILE *fp;
    char filename[100], content[1000];

    printf("Enter file name to edit: ");
    scanf("%s", filename);

    fp = fopen(filename, "a"); // append mode
    if (fp == NULL) {
        printf("Error opening file!\n");
        return;
    }

    printf("Enter content to append in file (end with ~):\n");
    getchar();
    int c;
    while ((c = getchar()) != '~') {
        fputc(c, fp);
    }

    fclose(fp);
    printf("File edited successfully!\n");
}

void deleteFile() {
    char filename[100];
    printf("Enter file name to delete: ");
    scanf("%s", filename);

    if (remove(filename) == 0) {
        printf("File deleted successfully!\n");
    } else {
        printf("Error deleting file!\n");
    }
}

int main() {
    int choice;

    while (1) {
        printf("\n--- File Operations Menu ---\n");
        printf("1. Create File\n");
        printf("2. Edit File\n");
        printf("3. Delete File\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: createFile(); break;
            case 2: editFile(); break;
            case 3: deleteFile(); break;
            case 4: printf("Exiting...\n"); exit(0);
            default: printf("Invalid choice!\n");
        }
    }

    return 0;
}
