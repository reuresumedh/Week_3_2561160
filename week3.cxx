#include <stdio.h>
#include <string.h>

#define STUDENTS 10
#define SUBJECTS 5

struct Student {
    int rollno;
    char name[30];
    int marks[SUBJECTS];
    int total;
    float average;
};

int main() {
    struct Student s[STUDENTS], temp;
    int i, j, k;

    // Input student details
    for (i = 0; i < STUDENTS; i++) {
        printf("\nEnter details of Student %d\n", i + 1);

        printf("Roll No: ");
        scanf("%d", &s[i].rollno);

        printf("Name: ");
        scanf(" %[^\n]", s[i].name);

        s[i].total = 0;
        for (j = 0; j < SUBJECTS; j++) {
            printf("Marks of Subject %d: ", j + 1);
            scanf("%d", &s[i].marks[j]);
            s[i].total += s[i].marks[j];
        }

        s[i].average = s[i].total / (float)SUBJECTS;
    }

    // Display result table
    printf("\n\nRESULT SYSTEM\n");
    printf("----------------------------------------------------------------------------------\n");
    printf("RollNo\tName\t\tSub1 Sub2 Sub3 Sub4 Sub5\tTotal\tAverage\n");
    printf("----------------------------------------------------------------------------------\n");

    for (i = 0; i < STUDENTS; i++) {
        printf("%d\t%-12s\t", s[i].rollno, s[i].name);
        for (j = 0; j < SUBJECTS; j++) {
            printf("%d   ", s[i].marks[j]);
        }
        printf("\t%d\t%.2f\n", s[i].total, s[i].average);
    }

    // Sorting students by average (Descending)
    for (i = 0; i < STUDENTS - 1; i++) {
        for (j = i + 1; j < STUDENTS; j++) {
            if (s[i].average < s[j].average) {
                temp = s[i];
                s[i] = s[j];
                s[j] = temp;
            }
        }
    }

    // Display Top 3 Rankers
    printf("\nTOP 3 RANK STUDENTS\n");
    printf("----------------------------------\n");
    for (i = 0; i < 3; i++) {
        printf("Rank %d: %s (Average = %.2f)\n",
               i + 1, s[i].name, s[i].average);
    }

    // Find highest marks in each subject
    printf("\nHIGHEST MARKS IN EACH SUBJECT\n");
    printf("----------------------------------\n");

    for (j = 0; j < SUBJECTS; j++) {
        int max = s[0].marks[j];
        k = 0;
        for (i = 1; i < STUDENTS; i++) {
            if (s[i].marks[j] > max) {
                max = s[i].marks[j];
                k = i;
            }
        }
        printf("Subject %d: %s (%d marks)\n", j + 1, s[k].name, max);
    }

    return 0;
}