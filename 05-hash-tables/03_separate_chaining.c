// Implement a hash table using separate chaining to handle collisions and search for a specific key.

#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int key;
    struct Node *next;
};

int hash(int key, int size)
{
    return key % size;
}

int main()
{
    int v[5] = {127, 234, 137, 468, 157};
    struct Node *table[10];
    int size = 10;
    int index;
    int search = 127;

    for (int i = 0; i < size; i++)
    {
        table[i] = NULL;
    }

    for (int i = 0; i < 5; i++)
    {
        index = hash(v[i], size);

        struct Node *new_node = malloc(sizeof(struct Node));

        if (new_node == NULL)
        {
            printf("Memory allocation error\n");

            for (int j = 0; j < size; j++)
            {
                struct Node *current = table[j];

                while (current != NULL)
                {
                    struct Node *aux = current;
                    current = current->next;
                    free(aux);
                }

                table[j] = NULL;
            }

            return 1;
        }

        new_node->key = v[i];
        new_node->next = table[index];
        table[index] = new_node;
    }

    printf("Hash table:\n\n");

    for (int i = 0; i < size; i++)
    {
        struct Node *current = table[i];

        printf("Index %d:", i);

        if (current == NULL)
        {
            printf(" Empty");
        }

        while (current != NULL)
        {
            printf(" %d", current->key);
            current = current->next;
        }

        printf("\n");
    }

    index = hash(search, size);

    struct Node *current = table[index];

    while (current != NULL)
    {
        if (current->key == search)
        {
            break;
        }

        current = current->next;
    }

    printf("\nSearch value: %d\n", search);

    if (current != NULL)
    {
        printf("Value found at index %d\n", index);
    }
    else
    {
        printf("Value not found\n");
    }

    for (int i = 0; i < size; i++)
    {
        struct Node *current = table[i];

        while (current != NULL)
        {
            struct Node *aux = current;
            current = current->next;
            free(aux);
        }

        table[i] = NULL;
    }

    return 0;
}