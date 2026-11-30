#include <stdio.h>
#include <stdlib.h>
void merge(int Mass[], int Aux[], int a, int c, int b);
void mergeSort(int Mass[], int Aux[], int left, int right);
int main()
{
    int n, i;
    printf("Enter the number of elements: ");
    if (scanf_s("%d", &n) != 1 || n <= 0)
    {
        printf("Incorrect number of elements!");
        return 1;
    }
    int *Mass = (int*)malloc(n * sizeof(int));
    int *Aux = (int*)malloc(n * sizeof(int));
    if (Mass == NULL || Aux == NULL)
    {
        printf("Memory error!");
        free(Mass);
        free(Aux);
        return 1;
    }
    printf("Enter the array elements:\n");
    for (i = 0; i < n; i++)
    {
        if (scanf_s("%d", &Mass[i]) != 1)
        {
            printf("Input error!");
            free(Mass);
            free(Aux);
            return 1;
        }
    }
    mergeSort(Mass, Aux, 0, n - 1);
    printf("Sorted array:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", Mass[i]);
    }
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
