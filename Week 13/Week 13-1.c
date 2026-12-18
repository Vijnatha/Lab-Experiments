#include <stdio.h>

struct student
{
    int marks[5];
    int total;
    float average;
};

int main()
{
    struct student s;
    int i;

    s.total = 0;

    printf("Enter marks of 5 subjects:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &s.marks[i]);
        s.total = s.total + s.marks[i];
    }

    s.average = s.total / 5.0;

    printf("Total = %d\n", s.total);
    printf("Average = %.2f", s.average);

    return 0;
}