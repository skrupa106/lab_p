#include <stdio.h>

int a[10][10], visited[10], n;

void bfs(int start)
{
    int q[10], front = 0, rear = 0;
    int i, u;

    visited[start] = 1;
    q[rear++] = start;

    while(front < rear)
    {
        u = q[front++];

        for(i = 0; i < n; i++)
        {
            if(a[u][i] == 1 && visited[i] == 0)
            {
                printf("%d ", i);
                visited[i] = 1;
                q[rear++] = i;
            }
        }
    }
}

void dfs(int u)
{
    int i;

    visited[u] = 1;

    for(i = 0; i < n; i++)
    {
        if(a[u][i] == 1 && visited[i] == 0)
        {
            printf("%d ", i);
            dfs(i);
        }
    }
}

int main()
{
    int i, j, start;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");

    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    printf("Enter starting node: ");
    scanf("%d", &start);

    for(i = 0; i < n; i++)
        visited[i] = 0;

    printf("\nBFS: ");
    bfs(start);

    for(i = 0; i < n; i++)
        visited[i] = 0;

    printf("\nDFS: ");
    dfs(start);

    return 0;
}
