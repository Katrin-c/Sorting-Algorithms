#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
    int n, i, j, max, temp, choice;
    clock_t start, end;
    double time_taken;
    const char* algorithmName = "Selection sort";
    const char* arrayType;
    printf("Enter the number of elements: ");
    if (scanf_s("%d", &n) != 1 || n <= 0)
    {
        printf("Incorrect number of elements!");
        return 1;
    }
    int* Mass = (int*)malloc(n * sizeof(int));
    if (Mass == NULL)
    {
        printf("Memory error!");
        return 1;
    }
    printf("Choose array type:\n");
    printf("1 - Ascending\n");
    printf("2 - Descending\n");
    printf("3 - Random\n");
    if (scanf_s("%d", &choice) != 1 ||
        (choice != 1 && choice != 2 && choice != 3))
    {
        printf("Incorrect choice!");
        free(Mass);
        return 1;
    }
    if (choice == 1)
        arrayType = "Ascending";
    else if (choice == 2)
        arrayType = "Descending";
    else
        arrayType = "Random";
    srand(time(NULL));
    for (i = 0; i < n; i++)
    {
        if (choice == 1)
            Mass[i] = i;
        else if (choice == 2)
            Mass[i] = n - i;
        else
            Mass[i] = rand() % 100000;
    }
    start = clock();
    for (i = n - 1; i > 0; i--)
    {
        max = 0;
        for (j = 1; j <= i; j++)
        {
            if (Mass[j] > Mass[max])
                max = j;
        }
        temp = Mass[max];
        Mass[max] = Mass[i];
        Mass[i] = temp;
    }
    end = clock();
    time_taken = (double)(end - start) / CLOCKS_PER_SEC;
    printf("\n");
    printf("| Algorithm            | Array type     | Size     | Time (seconds) |\n");
    printf("| %-20s | %-14s | %-8d | %-14.6f |\n",
        algorithmName, arrayType, n, time_taken);
    free(Mass);
    return 0;
}