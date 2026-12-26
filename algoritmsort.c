#include "DataSort.h"

void SimpleSort(int Mass[], int n)
{
    int i, temp;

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
}
