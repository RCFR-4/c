// Insert nodes at the beginning and end of a singly linked list and display its elements.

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

    n1->value = 50;
    n2->value = 75;

    n1->next = n2;
    n2->next = NULL;

    struct Node *head = n1;

    struct Node *n3 = malloc(sizeof(struct Node));

    if (n3 == NULL)
    {
        printf("Memory allocation failed\n");
        free(n1);
        free(n2);
        return 1;
    }

    n3->value = 25;
    n3->next = head;
    head = n3;

    struct Node *n4 = malloc(sizeof(struct Node));

    if (n4 == NULL)
    {
        printf("Memory allocation failed\n");
        free(n1);
        free(n2);
        free(n3);
        return 1;
    }

    n4->value = 100;
    n4->next = NULL;

    struct Node *aux = head;

    while (aux->next != NULL)
    {
        aux = aux->next;
    }

    aux->next = n4;

    aux = head;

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
    free(n4);

    return 0;
}