#include <stdio.h>

int n, a[10][10], vis[10];

void dfs(int u) {
    vis[u] = 1;
    printf("%d ", u);
    for (int v = 0; v < n; v++)
        if (a[u][v] && !vis[v]) dfs(v);
}

int main() {
    printf("Number of vertices (max 10): "); scanf("%d", &n);
    printf("Adjacency matrix (undirected):\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) scanf("%d", &a[i][j]);

    printf("DFS: "); dfs(0);
    for (int i = 0; i < n; i++)
        if (!vis[i]) { printf("\nGraph is NOT connected\n"); return 0; }
    printf("\nGraph is connected\n");
    return 0;
}
