#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    FILE *file;
    char bookTitle[100];
    char anotherEntry;

    file = fopen("borrowed_books.txt", "a");
    if (file == NULL) {
        perror("Error opening file!");
        return 1;
    }

    do {
        printf("Enter book title: ");
        fgets(bookTitle, sizeof(bookTitle), stdin);
        bookTitle[strcspn(bookTitle, "\n")] = 0;

        fprintf(file, "%s\n", bookTitle);
        printf("Book title added successfully!\n");

        printf("Add another book title? (y/n): ");
        
        char buffer[10];
        fgets(buffer, sizeof(buffer), stdin);
        anotherEntry = buffer[0];

    } while (anotherEntry == 'y' || anotherEntry == 'Y');

    fclose(file);
    printf("Program finished.\n");
    return 0;
}