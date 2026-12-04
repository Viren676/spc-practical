#include <stdio.h>
#include <string.h>

#define NUM_EMPLOYEES 5
#define NAME_LEN 50
#define DEPT_LEN 30
#define SALARY_PARTS 3 // 0: Basic, 1: HRA, 2: Other Allowances

struct Employee {
    int id;
    char name[NAME_LEN];              // Array within structure (string)
    char department[DEPT_LEN];        // Array within structure (string)
    float salaryComponents[SALARY_PARTS]; // Array within structure (numeric)
    float grossSalary;
};

int main() {
    struct Employee emp[NUM_EMPLOYEES]; // Array of structures
    const char *partNames[SALARY_PARTS] = {"Basic", "HRA", "Allowance"};
    int i, j;

    printf("Enter details for %d employees:\n", NUM_EMPLOYEES);

    for (i = 0; i < NUM_EMPLOYEES; i++) {
        printf("\n--- Employee %d ---\n", i + 1);
        printf("Employee ID: ");
        scanf("%d", &emp[i].id);

        getchar(); // Consume trailing newline
        printf("Name: ");
        if (fgets(emp[i].name, NAME_LEN, stdin) != NULL) {
            emp[i].name[strcspn(emp[i].name, "\n")] = '\0';
        }

        printf("Department: ");
        if (fgets(emp[i].department, DEPT_LEN, stdin) != NULL) {
            emp[i].department[strcspn(emp[i].department, "\n")] = '\0';
        }

        emp[i].grossSalary = 0.0f;
        for (j = 0; j < SALARY_PARTS; j++) {
            printf("Enter %s: ", partNames[j]);
            scanf("%f", &emp[i].salaryComponents[j]);
            emp[i].grossSalary += emp[i].salaryComponents[j];
        }
    }

    printf("\n================================================================================\n");
    printf("                             EMPLOYEE SALARY REPORT                             \n");
    printf("================================================================================\n");
    printf("%-6s %-18s %-15s %-10s %-10s %-10s %-10s\n",
           "ID", "Name", "Department", "Basic", "HRA", "Allow.", "Gross");
    printf("--------------------------------------------------------------------------------\n");

    for (i = 0; i < NUM_EMPLOYEES; i++) {
        printf("%-6d %-18s %-15s %-10.2f %-10.2f %-10.2f %-10.2f\n",
               emp[i].id,
               emp[i].name,
               emp[i].department,
               emp[i].salaryComponents[0],
               emp[i].salaryComponents[1],
               emp[i].salaryComponents[2],
               emp[i].grossSalary);
    }

    printf("================================================================================\n");

    return 0;
}
