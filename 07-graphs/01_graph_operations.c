// Implement an undirected graph using an adjacency matrix, check connections, display neighboring vertices, and calculate the degree of a vertex.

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

int connected(int graph[][5], int n1, int n2)
{
    if (n1 < 0 || n1 >= 5 || n2 < 0 || n2 >= 5)
    {
        return 0;
    }

    return graph[n1][n2];
}

void neighbors(int graph[][5], int n)
{
    if (n < 0 || n >= 5)
    {
        return;
    }

    for (int i = 0; i < 5; i++)
    {
        if (graph[n][i] == 1)
        {
            printf("%d ", i);
        }
    }
}

int degree(int graph[][5], int n)
{
    if (n < 0 || n >= 5)
    {
        return -1;
    }

    int count = 0;

    for (int i = 0; i < 5; i++)
    {
        if (graph[n][i] == 1)
        {
            count++;
        }
    }

    return count;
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

    printf("\n");

    if (connected(graph, 1, 3) == 1)
    {
        printf("Vertices 1 and 3 are connected\n");
    }
    else
    {
        printf("Vertices 1 and 3 are not connected\n");
    }

    if (connected(graph, 0, 4) == 1)
    {
        printf("Vertices 0 and 4 are connected\n");
    }
    else
    {
        printf("Vertices 0 and 4 are not connected\n");
    }

    printf("\nNeighbors of vertex 2: ");

    neighbors(graph, 2);

    printf("\nDegree of vertex 2: %d\n", degree(graph, 2));

    return 0;
}