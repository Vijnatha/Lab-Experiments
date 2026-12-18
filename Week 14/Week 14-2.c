#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *p, n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    p = (int *)malloc(n * sizeof(int));

    if(p == NULL)
    {
        printf("Memory not allocated");
        return 0;
    }

    printf("Enter elements:\n");

    for(i = 0; i < n; i++)
        scanf("%d", &p[i]);

    printf("Array elements are:\n");

    for(i = 0; i < n; i++)
        printf("%d ", p[i]);

    free(p);

    return 0;
}