
#include <stdio.h>

#define SIZE 20

int graph[SIZE][SIZE];
int visited[SIZE];
int queue[SIZE];
int front = -1, rear = -1;

void enqueue(int value)
{
    if(rear == SIZE - 1)
        return;

    if(front == -1)
        front = 0;

    queue[++rear] = value;
}

int dequeue()
{
    if(front == -1 || front > rear)
        return -1;

    return queue[front++];
}

void BFS(int start, int n)
{
    int i, current;

    visited[start] = 1;
    enqueue(start);

    printf("BFS Traversal: ");

    while(front != -1 && front <= rear)
    {
        current = dequeue();
        printf("%d ", current);

        for(i = 0; i < n; i++)
        {
            if(graph[current][i] == 1 && visited[i] == 0)
            {
                visited[i] = 1;
                enqueue(i);
            }
        }
    }

    printf("\n");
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

    BFS(start, n);

    return 0;
}
