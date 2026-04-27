#include <stdio.h>
#include <limits.h>

int main() {
    int n, i, j, u, v;
    int cost[10][10], visited[10] = {0};
    int min, min_cost = 0;
    int a = -1, b = -1;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &cost[i][j]);

            
            if (cost[i][j] == 0)
                cost[i][j] = INT_MAX;
        }
    }

    visited[0] = 1; 

    printf("\nEdges in MST:\n");

    for (i = 0; i < n - 1; i++) {
        min = INT_MAX;

        for (u = 0; u < n; u++) {
            if (visited[u]) {
                for (v = 0; v < n; v++) {
                    if (!visited[v] && cost[u][v] < min) {
                        min = cost[u][v];
                        a = u;
                        b = v;
                    }
                }
            }
        }

        if (a != -1 && b != -1) {
            printf("Edge %d - %d : cost = %d\n", a, b, min);
            min_cost += min;
            visited[b] = 1;
        }
    }

    printf("\nTotal cost of MST = %d\n", min_cost);

    return 0;
}
