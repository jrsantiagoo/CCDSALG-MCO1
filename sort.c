#include "sort.h"
// SLOW: Selection sort

void selectionSort(int A[], int n)
{
    int i, j, min, temp;

    for(i = 0; i < n - 1; i++)
    {
        min = i;
        for(j = i + 1; j < n; j++)
            if(A[j] < A[min])
                min = j;
        
        if(min != i)
        {
            temp = A[i];
            A[i] = A[min];
            A[min] = temp;
        }
    }
}

// FAST: Quick Sort

/*
    [insert code]
*/