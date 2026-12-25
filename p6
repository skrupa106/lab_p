#include <stdio.h>

int a[10][10],visited[10],n;

void dfs(int v) {
    printf("%d ",v);
    visited[v]=1;

    for(int i=0;i<n;i++)
        if(a[v][i] && !visited[i])
            dfs(i);
}

void bfs(int v) {
    int q[10],f=0,r=0;
    visited[v]=1;
    q[r++]=v;

    while(f<r) {
        v=q[f++];
        printf("%d ",v);

        for(int i=0;i<n;i++) {
            if(a[v][i] && !visited[i]) {
                visited[i]=1;
                q[r++]=i;
            }
        }
    }
}

int main() {
    int ch,v;

    printf("Enter number of vertices: ");
    scanf("%d",&n);

    printf("Enter adjacency matrix:\n");
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            scanf("%d",&a[i][j]);

    printf("Enter starting vertex: ");
    scanf("%d",&v);

    printf("1.DFS 2.BFS: ");
    scanf("%d",&ch);

    if(ch==1)
        dfs(v);
    else if(ch==2)
        bfs(v);

    return 0;
}
