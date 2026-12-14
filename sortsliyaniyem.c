#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void merge(int Mass[], int Aux[], int a, int c, int b);
void mergeSort(int Mass[], int Aux[], int left, int right);
int main()
{
    int n, i, choice;
    clock_t start, end;
    double time_taken;
    const char* algorithmName = "Merge sort";
    const char* arrayType;
    printf("Enter the number of elements: ");
    if (scanf_s("%d", &n) != 1 || n <= 0)
    {
        printf("Incorrect number of elements!");
        return 1;
    }
    int* Mass = (int*)malloc(n * sizeof(int));
    int* Aux = (int*)malloc(n * sizeof(int));
    if (Mass == NULL || Aux == NULL)
    {
        printf("Memory error!");
        free(Mass);
        free(Aux);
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
        free(Aux);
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
    mergeSort(Mass, Aux, 0, n - 1);
    end = clock();
    time_taken = (double)(end - start) / CLOCKS_PER_SEC;
    printf("| Algorithm            | Array type     | Size     | Time (seconds) |\n");
    printf("| %-20s | %-14s | %-8d | %-14.6f |\n",
        algorithmName, arrayType, n, time_taken);
    free(Mass);
    free(Aux);
    return 0;
}
void mergeSort(int Mass[], int Aux[], int left, int right)
{
    int mid;
    if (left >= right)
    {
        return;
    }
    mid = (left + right) / 2;
    mergeSort(Mass, Aux, left, mid);
    mergeSort(Mass, Aux, mid + 1, right);
    merge(Mass, Aux, left, mid, right);
}
void merge(int Mass[], int Aux[], int a, int c, int b)
{
    int i = a;
    int j = c + 1;
    int k = a;
    while (i <= c && j <= b)
    {
        if (Mass[i] <= Mass[j])
        {
            Aux[k] = Mass[i];
            i++;
        }
        else
        {
            Aux[k] = Mass[j];
            j++;
        }
        k++;
    }
    while (i <= c)
    {
        Aux[k] = Mass[i];
        i++;
        k++;
    }
    while (j <= b)
    {
        Aux[k] = Mass[j];
        j++;
        k++;
    }
    for (i = a; i <= b; i++)
    {
        Mass[i] = Aux[i];
    }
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
// 6. Enter the number of elements: 10000
// Choose array type:
// 1 - Ascending
// 2 - Descending
// 3 - Random
// 1
// Array is sorted.

// Sorting time: 0.001000000000000 seconds
// 7. Enter the number of elements: 100000
// Choose array type:
// 1 - Ascending
// 2 - Descending
// 3 - Random
// 2
// Array is sorted.

// Sorting time: 0.007000000000000 seconds
// 8. Enter the number of elements: 10000
// Choose array type:
// 1 - Ascending
// 2 - Descending
// 3 - Random
// 3
// Array is sorted.

// Sorting time: 0.002000000000000 seconds
// 9. Enter the number of elements: 508795745817590529785
// Incorrect number of elements!
// 10. Enter the number of elements: -53659655485454378
// Incorrect number of elements!