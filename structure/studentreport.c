#include <stdio.h>

struct Student {
    int rollNumber;
    char name[50];
    float marks;
};

int main()
{
    struct Student students[100];
    int count;
    int i;

    printf("Enter number of students (1-100): ");
    scanf("%d", &count);

    for (i = 0; i < count; i++) {
        printf("\nEnter details for student %d\n", i + 1);
        printf("Roll number: ");
        scanf("%d", &students[i].rollNumber);
        printf("Name: ");
        scanf("%49s", students[i].name);
        printf("Marks: ");
        scanf("%f", &students[i].marks);
    }

    printf("\nStudent Report\n");
    for (i = 0; i < count; i++) {
        printf("%d. %s, Roll number: %d, Marks: %.2f\n",
               i + 1, students[i].name,
               students[i].rollNumber, students[i].marks);
    }

    return 0;
}