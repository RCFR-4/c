// Store keys in a hash table and search for a specific key without handling collisions.

#include <stdio.h>

int hash(int key, int size)
{
    return key % size;
}

int main()
{
    int v[5] = {127, 234, 351, 468, 590};
    int table[10];
    int size = 10;
    int search = 438;
    int index;

    for (int i = 0; i < size; i++)
    {
        table[i] = -1;
    }

    for (int i = 0; i < 5; i++)
    {
        index = hash(v[i], size);
        table[index] = v[i];
    }

    index = hash(search, size);

    if (table[index] == search)
    {
        printf("Value found at index %d: %d\n", index, table[index]);
    }
    else
    {
        printf("Value not found\n");
    }

    return 0;
}