#ifndef DATASORT_H
#define DATASORT_H
typedef struct DataSort
{
    char algorithmName[40];
    char arrayType[20];
    int size;
    double time;
} DataSort;
int* CreateDArray(int sizeArray, int rangeA, int rangeB, int typeArray);
void SimpleSort(int Mass[], int n);
void ExchangeSort(int Mass[], int n);
void InsertionSort(int Mass[], int n);
void SelectionSort(int Mass[], int n);
void MergeSort(int Mass[], int Aux[], int left, int right);
void sortInfoTab(DataSort data[], int count);
#endif