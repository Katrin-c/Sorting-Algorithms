#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <limits.h>
#include "DataSort.h"
void sortInfoTab(DataSort data[], int count)
{
    int i, j;
    DataSort temp;
    for (i = 0; i < count - 1; i++)
    {
        for (j = 0; j < count - 1 - i; j++)
        {
            if (data[j].time > data[j + 1].time)
            {
                temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
            }
        }
    }
    printf("\n");
    printf("| %-20s | %-14s | %-8s | %-14s |\n",
        "Algorithm", "Array type", "Size", "Time (seconds)");
    for (i = 0; i < count; i++)
    {
        printf("| %-20s | %-14s | %-8d | %-14.6f |\n",
            data[i].algorithmName,
            data[i].arrayType,
            data[i].size,
            data[i].time);
    }
}
int* CreateDArray(int sizeArray, int rangeA, int rangeB, int typeArray)
{
    int* Mass;
    int i;
    long long range;
    long long step;
    if (sizeArray <= 0 || rangeA > rangeB || (typeArray != 1 && typeArray != 2 && typeArray != 3))
    {
        return NULL;
    }
    Mass = (int*)malloc(sizeArray * sizeof(int));
    if (Mass == NULL)
    {
        return NULL;
    }
    range = (long long)rangeB - rangeA;

    if (typeArray == 1)
    {
        for (i = 0; i < sizeArray; i++)
        {
            if (sizeArray == 1)
                Mass[i] = rangeA;
            else
            {
                step = range * i / (sizeArray - 1);
                Mass[i] = rangeA + (int)step;
            }
        }
    }
    else if (typeArray == 2)
    {
        for (i = 0; i < sizeArray; i++)
        {
            if (sizeArray == 1)
                Mass[i] = rangeB;
            else
            {
                step = range * i / (sizeArray - 1);
                Mass[i] = rangeB - (int)step;
            }
        }
    }
    else
    {
        range++;

        for (i = 0; i < sizeArray; i++)
            Mass[i] = rangeA + (int)(rand() % range);
    }
    return Mass;
}
void saveResult(DataSort* result, const char* name,
    const char* type, int n, double time_taken)
{
    int i;
    i = 0;
    while (name[i] != '\0' && i < 39)
    {
        result->algorithmName[i] = name[i];
        i++;
    }
    result->algorithmName[i] = '\0';
    i = 0;
    while (type[i] != '\0' && i < 19)
    {
        result->arrayType[i] = type[i];
        i++;
    }
    result->arrayType[i] = '\0';
    result->size = n;
    result->time = time_taken;
}
int main()
{
    int n, choice, rangeA, rangeB;
    int* original;
    int* Mass;
    int* Aux;
    int i;
    clock_t start, end;
    double time_taken;
    const char* arrayType;
    DataSort results[5];
    printf("Enter the number of elements: ");
    if (scanf_s("%d", &n) != 1 || n <= 0 || n > INT_MAX / (int)sizeof(int))
    {
        printf("Incorrect number of elements!\n");
        return 1;
    }
    printf("Enter range A: ");
    if (scanf_s("%d", &rangeA) != 1)
    {
        printf("Incorrect range!\n");
        return 1;
    }
    printf("Enter range B: ");
    if (scanf_s("%d", &rangeB) != 1 || rangeA > rangeB)
    {
        printf("Incorrect range!\n");
        return 1;
    }
    printf("Choose array type:\n");
    printf("1 - Ascending\n");
    printf("2 - Descending\n");
    printf("3 - Random\n");
    if (scanf_s("%d", &choice) != 1 || (choice != 1 && choice != 2 && choice != 3))
    {
        printf("Incorrect choice!\n");
        return 1;
    }
    if (choice == 1)
        arrayType = "Ascending";
    else if (choice == 2)
        arrayType = "Descending";
    else
        arrayType = "Random";
    srand((unsigned int)time(NULL));
    original = CreateDArray(n, rangeA, rangeB, choice);
    Mass = (int*)malloc(n * sizeof(int));
    Aux = (int*)malloc(n * sizeof(int));
    if (original == NULL || Mass == NULL || Aux == NULL)
    {
        printf("Memory error!\n");
        free(original);
        free(Mass);
        free(Aux);
        return 1;
    }
    for (i = 0; i < n; i++)
        Mass[i] = original[i];
    start = clock();
    SimpleSort(Mass, n);
    end = clock();
    time_taken = (double)(end - start) / CLOCKS_PER_SEC;
    saveResult(&results[0], "Simple sort", arrayType, n, time_taken);
    for (i = 0; i < n; i++)
        Mass[i] = original[i];
    start = clock();
    ExchangeSort(Mass, n);
    end = clock();
    time_taken = (double)(end - start) / CLOCKS_PER_SEC;
    saveResult(&results[1], "Exchange sort", arrayType, n, time_taken);
    for (i = 0; i < n; i++)
        Mass[i] = original[i];
    start = clock();
    InsertionSort(Mass, n);
    end = clock();
    time_taken = (double)(end - start) / CLOCKS_PER_SEC;
    saveResult(&results[2], "Insertion sort", arrayType, n, time_taken);
    for (i = 0; i < n; i++)
        Mass[i] = original[i];
    start = clock();
    SelectionSort(Mass, n);
    end = clock();
    time_taken = (double)(end - start) / CLOCKS_PER_SEC;
    saveResult(&results[3], "Selection sort", arrayType, n, time_taken);
    for (i = 0; i < n; i++)
        Mass[i] = original[i];
    start = clock();
    MergeSort(Mass, Aux, 0, n - 1);
    end = clock();
    time_taken = (double)(end - start) / CLOCKS_PER_SEC;
    saveResult(&results[4], "Merge sort", arrayType, n, time_taken);
    sortInfoTab(results, 5);
    free(original);
    free(Mass);
    free(Aux);
    return 0;
}
