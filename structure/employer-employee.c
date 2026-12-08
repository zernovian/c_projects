#include <stdio.h>

struct Employer {
    char name[50];
};

struct Employee {
    char name[50];
    int id;
    float salary;
    struct Employer employer;
};

int main()
{
    struct Employee employee;

    printf("Enter employer name: ");
    scanf("%49s", employee.employer.name);
    printf("Enter employee name: ");
    scanf("%49s", employee.name);
    printf("Enter employee ID and salary: ");
    scanf("%d %f", &employee.id, &employee.salary);

    printf("\nEmployer: %s\n", employee.employer.name);
    printf("Employee: %s\n", employee.name);
    printf("ID: %d\n", employee.id);
    printf("Salary: %.2f\n", employee.salary);
    return 0;
}