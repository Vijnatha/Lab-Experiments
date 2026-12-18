#include <stdio.h>

int main()
{
    FILE *fp;

    fp = fopen("sample.txt", "w");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 0;
    }

    fprintf(fp, "Welcome to C Programming");

    fclose(fp);

    printf("Data written successfully");

    return 0;
}