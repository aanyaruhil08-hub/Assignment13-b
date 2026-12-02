/*D2. Modifying Employee Salary
Define a structure named Employee containing employee ID, name, and salary. Write a C program to modify the employee salary using a pointer to the structure.
*/

#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary;
};

int main() {
    struct Employee emp;
    struct Employee *ptr;

    ptr = &emp;

    printf("Enter employee ID: ");
    scanf("%d", &ptr->id);

    printf("Enter employee name: ");
    scanf(" %[^\n]", ptr->name);

    printf("Enter employee salary: ");
    scanf("%f", &ptr->salary);

    printf("\nEmployee Details Before Modification:\n");
    printf("ID: %d\n", ptr->id);
    printf("Name: %s\n", ptr->name);
    printf("Salary: %.2f\n", ptr->salary);

    printf("\nEnter new salary: ");
    scanf("%f", &ptr->salary);

    printf("\nEmployee Details After Modification:\n");
    printf("ID: %d\n", ptr->id);
    printf("Name: %s\n", ptr->name);
    printf("Salary: %.2f\n", ptr->salary);

    return 0;
}