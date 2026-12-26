#include "DataSort.h"

void InsertionSort(int Mass[], int n)
{
    int i, j, temp;

    for (i = 1; i < n; i++)
    {
        temp = Mass[i];
        j = i - 1;

        while (j >= 0 && Mass[j] > temp)
        {
            Mass[j + 1] = Mass[j];
            j--;
        }

        Mass[j + 1] = temp;
    }
}
