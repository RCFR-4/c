// Implement a recursive depth-first search (DFS) in an undirected graph using an adjacency matrix and an array to track visited vertices.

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

void dfs(int graph[][5], int n, int visited[])
{
    if (n < 0 || n >= 5)
    {
        return;
    }

    visited[n] = 1;

    printf("%d ", n);

    for (int i = 0; i < 5; i++)
    {
        if (graph[n][i] == 1 && visited[i] == 0)
        {
            dfs(graph, i, visited);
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
    int visited[5] = {0};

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

    printf("\nDFS: ");

    dfs(graph, 0, visited);

    printf("\n");

    return 0;
}