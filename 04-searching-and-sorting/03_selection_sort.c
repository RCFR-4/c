// Implement a selection sort to arrange the elements of an array in ascending order, avoiding unnecessary swaps.

#include <stdio.h>

int main()
{
    int v[6] = {50, 20, 60, 10, 40, 30};
    int aux;
    int min;

    printf("Original values:");
    for (int i = 0; i < 6; i++)
    {
        printf(" %d", v[i]);
    }

    for (int j = 0; j < 5; j++)
    {
        min = j;

        for (int i = j + 1; i < 6; i++)
        {
            if (v[i] < v[min])
            {
                min = i;
            }
        }

        if (min != j)
        {
            aux = v[j];
            v[j] = v[min];
            v[min] = aux;
        }
    }

    printf("\nSorted values:");
    for (int i = 0; i < 6; i++)
    {
        printf(" %d", v[i]);
    }

    printf("\n");

    return 0;
}