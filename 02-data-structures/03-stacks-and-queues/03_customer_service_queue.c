// Simulate customer service using a queue and process customers in order of arrival.

#include <stdio.h>

struct Queue
{
    int values[5];
    int start;
    int end;
};

void get_ticket(struct Queue *p, int value)
{
    if (p->end < 4)
    {
        p->end++;
        p->values[p->end] = value;
    }
    else
    {
        printf("No tickets available\n");
    }
}

void serve_customer(struct Queue *p)
{
    if (p->start <= p->end)
    {
        printf("Customer with ticket %d served\n", p->values[p->start]);
        p->start++;
    }
    else
    {
        printf("No customers waiting\n");
    }
}

void next_customer(struct Queue *p)
{
    if (p->start <= p->end)
    {
        printf("Next ticket: %d\n", p->values[p->start]);
    }
    else
    {
        printf("No customers waiting\n");
    }
}

int main()
{
    struct Queue v;
    v.end = -1;
    v.start = 0;

    get_ticket(&v, 101);
    get_ticket(&v, 102);
    get_ticket(&v, 103);

    next_customer(&v);
    serve_customer(&v);

    get_ticket(&v, 104);
    get_ticket(&v, 105);

    next_customer(&v);

    serve_customer(&v);
    serve_customer(&v);
    serve_customer(&v);
    serve_customer(&v);

    next_customer(&v);

    return 0;
}