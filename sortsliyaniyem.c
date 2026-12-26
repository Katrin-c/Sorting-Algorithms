#include "DataSort.h"

void merge(int Mass[], int Aux[], int a, int c, int b);

void MergeSort(int Mass[], int Aux[], int left, int right)
{
    int mid;

    if (left >= right)
        return;

    mid = (left + right) / 2;

    MergeSort(Mass, Aux, left, mid);
    MergeSort(Mass, Aux, mid + 1, right);

    merge(Mass, Aux, left, mid, right);
}

void merge(int Mass[], int Aux[], int a, int c, int b)
{
    int i, j, k;

    i = a;
    j = c + 1;
    k = a;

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
        Mass[i] = Aux[i];
}
