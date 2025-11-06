#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *file;
    double amount, total = 0.0;

    
    file = fopen("sales.txt", "r");
    if (file == NULL) {
        printf("Error: Could not open file 'sales.txt'.\n");
        return 1;
    }

    
    while (fscanf(file, "%lf", &amount) == 1) {
        total += amount;
    }

    
    printf("Total sales for the day: $%.2f\n", total);

    
    fclose(file);

    return 0;
}