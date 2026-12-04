// Implement a hash function to calculate and display the storage index of each key.

#include <stdio.h>

int hash(int key, int size)
{
    return key % size;
}

int main()
{
    int v[5] = {127, 234, 351, 468, 590};
    int size = 10;

    for (int i = 0; i < 5; i++)
    {
        printf("Key: %d - Index: %d\n", v[i], hash(v[i], size));
    }

    return 0;
}