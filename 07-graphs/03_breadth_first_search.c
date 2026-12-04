// Implement a breadth-first search (BFS) in an undirected graph using an adjacency matrix and an array-based queue.

#include <stdio.h>

void connect(int graph[][5], int n1, int n2)
{
    if (n1 < 0 || n1 >= 5 || n2 < 0 || n2 >= 5)
    {
        return;
    }

    if (n1 == n2)
    {
        return;
    }

    graph[n1][n2] = 1;
    graph[n2][n1] = 1;
}

void bfs(int graph[][5], int n)
{
    if (n < 0 || n >= 5)
    {
        return;
    }

    int visited[5] = {0};
    int queue[5];
    int front = 0;
    int rear = 0;

    visited[n] = 1;

    queue[rear] = n;
    rear++;

    while (front < rear)
    {
        int current = queue[front];
        front++;

        printf("%d ", current);

        for (int i = 0; i < 5; i++)
        {
            if (graph[current][i] == 1 && visited[i] == 0)
            {
                visited[i] = 1;

                queue[rear] = i;
                rear++;
            }
        }
    }
}

void display(int graph[][5])
{
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            printf("%d ", graph[i][j]);
        }

        printf("\n");
    }
}

int main()
{
    int graph[5][5] = {0};
    int edges[6][2] =
    {
        {0, 1},
        {0, 2},
        {1, 2},
        {1, 3},
        {2, 4},
        {3, 4}
    };

    for (int i = 0; i < 6; i++)
    {
        connect(graph, edges[i][0], edges[i][1]);
    }

    printf("Adjacency matrix:\n\n");

    display(graph);

    printf("\nBFS: ");

    bfs(graph, 0);

    printf("\n");

    return 0;
}