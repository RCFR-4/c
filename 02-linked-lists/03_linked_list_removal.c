// Search for and remove a node from a singly linked list, then free the remaining nodes.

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

    n1->value = 50;
    n2->value = 100;
    n3->value = 150;

    n1->next = n2;
    n2->next = n3;
    n3->next = NULL;

    struct Node *head = n1;
    int search = 100;

    struct Node *aux = head;
    struct Node *previous = NULL;

    while (aux != NULL)
    {
        if (aux->value == search)
        {
            break;
        }

        previous = aux;
        aux = aux->next;
    }

    if (aux != NULL)
    {
        printf("Value found: %d\n", aux->value);

        previous->next = aux->next;
        free(aux);
    }
    else
    {
        printf("Value not found\n");
    }

    aux = head;

    printf("Remaining values:");

    while (aux != NULL)
    {
        printf(" %d", aux->value);
        aux = aux->next;
    }

    printf("\n");

    aux = head;

    struct Node *temp;

    while (aux != NULL)
    {
        temp = aux->next;

        printf("Freeing: %d\n", aux->value);

        free(aux);
        aux = temp;
    }

    head = NULL;

    printf("List freed\n");

    return 0;
}