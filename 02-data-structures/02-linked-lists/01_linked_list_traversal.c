// Dynamically allocate and connect nodes, traverse a singly linked list and free its memory.

#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int value;
    struct Node *next;
};

int main()
{
    struct Node *n1 = malloc(sizeof(struct Node));

    if (n1 == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    struct Node *n2 = malloc(sizeof(struct Node));

    if (n2 == NULL)
    {
        printf("Memory allocation failed\n");
        free(n1);
        return 1;
    }

    struct Node *n3 = malloc(sizeof(struct Node));

    if (n3 == NULL)
    {
        printf("Memory allocation failed\n");
        free(n1);
        free(n2);
        return 1;
    }

    n1->value = 25;
    n2->value = 50;
    n3->value = 75;

    n1->next = n2;
    n2->next = n3;
    n3->next = NULL;

    struct Node *aux = n1;

    printf("Values stored in the list:");

    while (aux != NULL)
    {
        printf(" %d", aux->value);
        aux = aux->next;
    }

    printf("\n");

    free(n1);
    free(n2);
    free(n3);

    return 0;
}