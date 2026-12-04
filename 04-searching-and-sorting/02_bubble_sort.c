// Implement an optimized bubble sort to arrange the elements of an array in ascending order.

#include <stdio.h>

int main()
{
    int v[6] = {10, 30, 20, 40, 60, 50};
    int aux = 0;

    printf("Original values:");
    for (int i = 0; i < 6; i++)
    {
        printf(" %d", v[i]);
    }

    for (int j = 0; j < 5; j++)
    {
        int swapped = 0;

        for (int i = 0; i < 5 - j; i++)
        {
            if (v[i] > v[i + 1])
            {
                aux = v[i];
                v[i] = v[i + 1];
                v[i + 1] = aux;

                swapped = 1;
            }
        }

        if (swapped == 0)
        {
            break;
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