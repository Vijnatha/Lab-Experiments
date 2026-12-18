#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *p, n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    p = (int *)malloc(n * sizeof(int));

    if(p == NULL)
        return 0;

    printf("Enter elements:\n");

    for(i = 0; i < n; i++)
        scanf("%d", &p[i]);

    printf("Enter new size: ");
    scanf("%d", &n);

    int *temp = (int *)realloc(p, n * sizeof(int));

    if(temp == NULL)
    {
        free(p);
        return 0;
    }

    p = temp;

    printf("Enter additional elements:\n");

    for(i = 0; i < n; i++)
        scanf("%d", &p[i]);

    printf("Array elements:\n");

    for(i = 0; i < n; i++)
        printf("%d ", p[i]);

    free(p);

    return 0;
}