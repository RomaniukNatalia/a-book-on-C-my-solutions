/*Modify the program that you wrote in the previous exercise by adding the function
c la s s _ a v e r a g e () to compute the class average and print it. Assume that an \
grade has value 4, a B grade has value 3, and so forth.*/
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX_STUDENTS 100

typedef struct {
    char name[50];
    char idnumber[7];
    char grade;
} student;

// Comparison function for qsort
int compare(const void* a, const void* b) {
    student* studentA = (student*)a;
    student* studentB = (student*)b;

    if (studentA->grade != studentB->grade) {
        return studentA->grade - studentB->grade;
    } else {
        return strcmp(studentA->name, studentB->name);
    }
}

// Function to compute and print the class average
void class_average(student students[], int count) {
    int total = 0;
    for (int i = 0; i < count; i++) {
        switch (students[i].grade) {
            case 'A': total += 4; break;
            case 'B': total += 3; break;
            case 'C': total += 2; break;
            case 'D': total += 1; break;
            case 'F': total += 0; break;
        }
    }
    float average = (float)total / count;
    printf("\nClass Average: %.2f\n", average);
}

void reorder_students_by_grades(student students[], int count) {
    // Sort students by grade and name using qsort
    qsort(students, count, sizeof(student), compare);

    // Print sorted students
    printf("\nSorted data of students in order of grades: \n\n");
    for (int i = 0; i < count; i++) {
        printf("Name: %s, IdNumber: %s, Grade: %c\n", students[i].name, students[i].idnumber, students[i].grade);
    }
}

int main(int argc, char *argv[]) {
    if (argc != 2) {
        fprintf(stderr, "Usage: %s <filename>\n", argv[0]);
        return 1;
    }

    FILE *file = fopen(argv[1], "r");
    if (file == NULL) {
        perror("Unable to open file");
        return 1;
    }

    student students[MAX_STUDENTS];
    int count = 0;

    while (fscanf(file, "%s %s %c", students[count].name, students[count].idnumber, &students[count].grade) != EOF) {
        count++;
    }

    fclose(file);

    reorder_students_by_grades(students, count);
    class_average(students, count);

    return 0;
}
