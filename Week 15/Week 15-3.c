#include <stdio.h>

int main()
{
    FILE *fp;

    fp = fopen("sample.txt", "a");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 0;
    }

    fprintf(fp, "\nFile Handling in C");

    fclose(fp);

    printf("Data appended successfully");

    return 0;
}