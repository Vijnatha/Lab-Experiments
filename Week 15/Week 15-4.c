#include <stdio.h>

int main()
{
    FILE *fp1, *fp2;
    char ch;

    fp1 = fopen("sample.txt", "r");
    fp2 = fopen("copy.txt", "w");

    if(fp1 == NULL || fp2 == NULL)
    {
        printf("File cannot be opened");
        return 0;
    }

    while((ch = fgetc(fp1)) != EOF)
    {
        fputc(ch, fp2);
    }

    fclose(fp1);
    fclose(fp2);

    printf("File copied successfully");

    return 0;
}