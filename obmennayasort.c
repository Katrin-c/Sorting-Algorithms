#include "DataSort.h"

void ExchangeSort(int Mass[], int n)
{
    int i, j, temp;

    for (i = 0; i < n - 1; i++)
    {
        for (j = i; j >= 0; j--)
        {
            if (Mass[j] > Mass[j + 1])
            {
                temp = Mass[j];
                Mass[j] = Mass[j + 1];
                Mass[j + 1] = temp;
            }
        }
    }
}
