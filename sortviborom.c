#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n, i, j, max, temp;
    printf("Enter the number of elements: ");
    if (scanf_s("%d", &n) != 1 || n <= 0)
    {
        printf("Incorrect number of elements!");
        return 1;
    }
    int *Mass = (int*)malloc(n * sizeof(int));
    if (Mass == NULL)
    {
        printf("Memory error!");
        return 1;
    }
    printf("Enter the array elements:\n");
    for (i = 0; i < n; i++)
    {
        if (scanf_s("%d", &Mass[i]) != 1)
        {
            printf("Input error!");
            free(Mass);
            return 1;
        }
    }
    for (i = n - 1; i > 0; i--)
    {
        max = 0;
        for (j = 1; j <= i; j++)
        {
            if (Mass[j] > Mass[max])
            {
                max = j;
            }
        }
        temp = Mass[max];
        Mass[max] = Mass[i];
        Mass[i] = temp;
    }
    printf("Sorted array:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", Mass[i]);
    }
    free(Mass);
    return 0;
}
