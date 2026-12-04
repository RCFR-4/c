// Implement a binary search to find an element in a sorted array and display its index or report that it was not found.

#include <stdio.h>

int main()
{
    int v[8] = {10, 20, 30, 40, 50, 60, 70, 80};
    int target = 45;

    int start = 0;
    int end = 7;
    int middle;

    int position = -1;

    while (start <= end)
    {
        middle = (start + end) / 2;

        if (v[middle] == target)
        {
            position = middle;
            break;
        }
        else if (v[middle] < target)
        {
            start = middle + 1;
        }
        else if (v[middle] > target)
        {
            end = middle - 1;
        }
    }

    if (position != -1)
    {
        printf("Value found at index %d\n", position);
    }
    else
    {
        printf("Value not found\n");
    }

    return 0;
}