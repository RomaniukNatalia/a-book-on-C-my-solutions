/*Put a list of student names, identification numbers, and grades into a file called
data. For example, the beginning of the file might look like
Casanova 910017 A
Smith 934422 C
Jones 878766 B
Write a program called reorder that can be used to read the data in the file and put
it into the array cl ass of type s tru c t student. This can be done with redirection
reorder < data
The program should print out an ordered list of students and grades. Students with
A grades should be listed first, students with B grades next, and so forth. Among all
students having the same grade, the students should be listed alphabetically by
name.*/
//   ./a.out data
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
// int compare(const void* a, const void* b) {
//     char gradeA = ((student*)a)->grade;
//     char gradeB = ((student*)b)->grade;
//     return (gradeA > gradeB) - (gradeA < gradeB);
// }

// Comparison function for qsort
int compare0(const void* a, const void* b) {
    student* studentA = (student*)a;
    student* studentB = (student*)b;
    
    if (studentA->grade != studentB->grade) {
        return studentA->grade - studentB->grade;
    } else {
        return strcmp(studentA->name, studentB->name);
    }
}

void reorder_students_by_grades(student students[], int count) {
    // Sort filtered restaurants by average cost using qsort
    qsort(students, count, sizeof(student), compare0);

    // Print sorted restaurants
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


    return 0;
}
