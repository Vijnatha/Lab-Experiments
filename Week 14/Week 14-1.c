#include <stdio.h>

struct student
{
    int id;
    float marks;
    char grade;
};

union data
{
    int id;
    float marks;
    char grade;
};

int main()
{
    struct student s;
    union data d;

    printf("Size of structure = %lu bytes\n", sizeof(s));
    printf("Size of union = %lu bytes", sizeof(d));

    return 0;
}