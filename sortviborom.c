#include "DataSort.h"

void SelectionSort(int Mass[], int n)
{
    int i, j, max, temp;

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
}
