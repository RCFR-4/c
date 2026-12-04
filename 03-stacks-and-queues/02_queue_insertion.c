// Insert elements into a queue, validate its capacity and display its elements.

#include <stdio.h>

struct Queue
{
    int values[5];
    int start;
    int end;
};

void enqueue(struct Queue *p, int value)
{
    if (p->end < 4)
    {
        p->end++;
        p->values[p->end] = value;
    }
    else
    {
        printf("Queue is full\n");
    }
}

int main()
{
    struct Queue v;
    v.end = -1;
    v.start = 0;

    enqueue(&v, 10);
    enqueue(&v, 20);
    enqueue(&v, 30);
    enqueue(&v, 40);
    enqueue(&v, 50);
    enqueue(&v, 60);

    for (int i = v.start; i <= v.end; i++)
    {
        printf("%d\n", v.values[i]);
    }

    return 0;
}