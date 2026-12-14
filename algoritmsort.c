#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
    int n, i, temp, choice;
    clock_t start, end;
    double time_taken;
    const char* algorithmName = "Simple sort";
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
    i = 0;
    while (i < n - 1)
    {
        if (Mass[i] > Mass[i + 1])
        {
            temp = Mass[i];
            Mass[i] = Mass[i + 1];
            Mass[i + 1] = temp;
            i = 0;
        }
        else
        {
            i++;
        }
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
// 1. Enter the number of elements: 0
// Incorrect number of elements!
// 2. Enter the number of elements: -1
// Incorrect number of elements!
// 3. Enter the number of elements: а
// Incorrect number of elements!
// 4. Enter the number of elements: 5
// Choose array type:
// 1 - Ascending
// 2 - Descending
// 3 - Random
// 4
// Incorrect choice!
// 5. Enter the number of elements: 5
// Choose array type:
// 1 - Ascending
// 2 - Descending
// 3 - Random
// g
// Incorrect choice!
// 6. Enter the number of elements: 1000000
// Choose array type:
// 1 - Ascending
// 2 - Descending
// 3 - Random
// 1
// Array is sorted.

// Sorting time: 0.001000000000000 seconds
// 7. Enter the number of elements: 10000
// Choose array type:
// 1 - Ascending
// 2 - Descending
// 3 - Random
// 2
// Array is sorted.

// Sorting time: 503.314999999999998 seconds
// 8. Enter the number of elements: 10000
// Choose array type:
// 1 - Ascending
// 2 - Descending
// 3 - Random
// 3
// Array is sorted.

// Sorting time: 442.906000000000006 seconds
// 9. Enter the number of elements: 508795745817590529785
// Incorrect number of elements!
// 10. Enter the number of elements: -53659655485454378
// Incorrect number of elements!