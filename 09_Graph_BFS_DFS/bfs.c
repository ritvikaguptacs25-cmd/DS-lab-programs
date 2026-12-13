#include <stdio.h>

int main() {
    int n, a[10][10], vis[10] = {0}, q[10], f = 0, r = 0, s;
    printf("Number of vertices (max 10): "); scanf("%d", &n);
    printf("Adjacency matrix:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) scanf("%d", &a[i][j]);
    printf("Start vertex (0 to %d): ", n - 1); scanf("%d", &s);

    printf("BFS: ");
    q[r++] = s; vis[s] = 1;
    while (f < r) {
        int u = q[f++];
        printf("%d ", u);
        for (int v = 0; v < n; v++)
            if (a[u][v] && !vis[v]) { q[r++] = v; vis[v] = 1; }
    }
    printf("\n");
    return 0;
}
