#include <stdio.h>
#include <string.h>

#define MAX_STUDENTS 50
#define NAME_LEN 50

struct Student {
    int rollNo;
    char name[NAME_LEN];
    float marks;
};

int main() {
    struct Student students[MAX_STUDENTS];
    int n, i;

    printf("Enter number of students (1 to %d): ", MAX_STUDENTS);
    scanf("%d", &n);

    if (n <= 0 || n > MAX_STUDENTS) {
        printf("Invalid number of students.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("\n--- Enter details for Student %d ---\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &students[i].rollNo);

        // Clear leftover newline before reading full name with spaces
        getchar();
        printf("Name: ");
        if (fgets(students[i].name, NAME_LEN, stdin) != NULL) {
            students[i].name[strcspn(students[i].name, "\n")] = '\0';
        }

        printf("Marks: ");
        scanf("%f", &students[i].marks);
    }

    printf("\n====================================================\n");
    printf("                  STUDENT RECORDS                   \n");
    printf("====================================================\n");
    printf("%-10s %-25s %-10s\n", "Roll No", "Name", "Marks");
    printf("----------------------------------------------------\n");

    for (i = 0; i < n; i++) {
        printf("%-10d %-25s %-10.2f\n",
               students[i].rollNo,
               students[i].name,
               students[i].marks);
    }

    printf("====================================================\n");

    return 0;
}

