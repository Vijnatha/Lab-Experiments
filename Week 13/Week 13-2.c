#include <stdio.h>

struct student
{
    int id;
    char name[30];
    float marks;
};

int main()
{
    struct student s1, s2;

    printf("Enter student ID: ");
    scanf("%d", &s1.id);

    printf("Enter student name: ");
    scanf("%s", s1.name);

    printf("Enter marks: ");
    scanf("%f", &s1.marks);

    s2 = s1;

    printf("\nStudent Details:\n");
    printf("ID = %d\n", s2.id);
    printf("Name = %s\n", s2.name);
    printf("Marks = %.2f", s2.marks);

    return 0;
}