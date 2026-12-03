
#include <stdio.h>

#define SIZE 20

int graph[SIZE][SIZE];
int visited[SIZE];

void DFS(int vertex, int n)
{
    int i;

    visited[vertex] = 1;

    printf("%d ", vertex);

    for(i = 0; i < n; i++)
    {
        if(graph[vertex][i] == 1 && visited[i] == 0)
        {
            DFS(i, n);
        }
    }
}

int main()
{
    int n, i, j, start;

    printf("Enter the number of vertices: ");
    scanf("%d", &n);

    printf("Enter the adjacency matrix:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &graph[i][j]);
        }
    }

    for(i = 0; i < n; i++)
    {
        visited[i] = 0;
    }

    printf("Enter the starting vertex: ");
    scanf("%d", &start);

    if(start < 0 || start >= n)
    {
        printf("Invalid starting vertex.\n");
        return 0;
    }

    printf("DFS Traversal: ");
    DFS(start, n);

    printf("\n");

    return 0;
}
