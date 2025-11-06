
#include <stdio.h>
#include <stdlib.h>


struct Student {
    char name[50];
    int regNo;
    float totalMarks;
};

int main() {
    struct Student s;
    FILE *fp;

    
    fp = fopen("resultdata.dat", "rb");
    if (fp == NULL) {
        printf("Error: Could not open file.\n");
        return 1;
    }

    printf("Student Examination Results:\n");
    printf("-----------------------------\n");

    while (fread(&s, sizeof(struct Student), 1, fp) == 1) {
        
        printf("Name: %s\t Marks: %.2f\n", s.name, s.totalMarks);
    }

    fclose(fp);
    return 0;
}