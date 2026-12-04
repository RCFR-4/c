// Implement a stack with push, pop and peek operations, validating full and empty conditions.

#include <stdio.h>

struct Stack
{
    int values[5];
    int top;
};

void push(struct Stack *p, int value)
{
    if (p->top < 4)
    {
        p->top++;
        p->values[p->top] = value;
    }
    else
    {
        printf("Stack is full\n");
    }
}

void pop(struct Stack *p)
{
    if (p->top >= 0)
    {
        printf("Removed value: %d\n", p->values[p->top]);
        p->top--;
    }
    else
    {
        printf("Stack is empty\n");
    }
}

void peek(struct Stack *p)
{
    if (p->top >= 0)
    {
        printf("Top value: %d\n", p->values[p->top]);
    }
    else
    {
        printf("Stack is empty\n");
    }
}

int main()
{
    struct Stack v;
    v.top = -1;

    push(&v, 10);
    push(&v, 20);
    push(&v, 30);
    push(&v, 40);
    push(&v, 50);
    push(&v, 60);

    for (int i = v.top; i >= 0; i--)
    {
        printf("%d\n", v.values[i]);
    }

    peek(&v);
    pop(&v);
    peek(&v);

    pop(&v);
    pop(&v);
    pop(&v);
    pop(&v);
    pop(&v);

    peek(&v);

    return 0;
}