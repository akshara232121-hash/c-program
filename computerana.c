#include <stdio.h>

#define MAX 20

int graph[MAX][MAX];
int visited[MAX];
int n;
/* BFS Function */
void BFS(int start)
{
    int queue[MAX];
    int front = 0, rear = 0;

    for (int i = 0; i < n; i++)
        visited[i] = 0;

    visited[start] = 1;
    queue[rear++] = start;

    printf("\nBFS Traversal: ");

    while (front < rear)
    {
        int node = queue[front++];
        printf("%d ", node);

        for (int i = 0; i < n; i++)
        {
            if (graph[node][i] == 1 && !visited[i])
            {
                visited[i] = 1;
                queue[rear++] = i;
            }
        }
    }
}

/* DFS Function */
void DFS(int node)
{
    visited[node] = 1;
    printf("%d ", node);

    for (int i = 0; i < n; i++)
    {
        if (graph[node][i] == 1 && !visited[i])
        {
            DFS(i);
        }
    }
}

/* Display Adjacency Matrix */
void displayMatrix()
{
    printf("\nAdjacency Matrix:\n");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%d ", graph[i][j]);
        }
        printf("\n");
    }
}

/* Check Network Connectivity */
void checkConnectivity()
{
    for (int i = 0; i < n; i++)
        visited[i] = 0;

    DFS(0);

    int connected = 1;

    for (int i = 0; i < n; i++)
    {
        if (!visited[i])
        {
            connected = 0;
            break;
        }
    }

    if (connected)
        printf("\n\nNetwork Status: Fully Connected\n");
    else
        printf("\n\nNetwork Status: Disconnected\n");
}

int main()
{
    int edges, u, v;

    printf("========================================\n");
    printf(" Computer Network Connectivity Analyzer\n");
    printf("========================================\n");

    printf("Enter number of computers: ");
    scanf("%d", &n);

    printf("Enter number of connections: ");
    scanf("%d", &edges);

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            graph[i][j] = 0;
        }
    }

    printf("Enter connections (u v):\n");

    for (int i = 0; i < edges; i++)
    {
        scanf("%d %d", &u, &v);

        graph[u][v] = 1;
        graph[v][u] = 1;
    }

    displayMatrix();

    BFS(0);

    for (int i = 0; i < n; i++)
        visited[i] = 0;

    printf("\nDFS Traversal: ");
    DFS(0);

    printf("\n\nConnectivity Check: ");
    checkConnectivity();

    return 0;
}