// prim's algorithm

#include <stdio.h>
#define MAX 100
#define IWK 99999

void prim(int graph[MAX][MAX], int n) {
    int select[MAX] = {0}; // Track selected vertices
    int edge_count = 0; // Count of edges in the MST
    int total_cost = 0; // Total cost of the MST
    select[0] = 1; // Start from the first vertex
    printf("Edge in Minimum Spanning Tree:\n");

    while (edge_count < n - 1) {
        int min_edge = IWK;
        int u = -1, v = -1;

        for (int i = 0; i < n; i++) {
            if (select[i]) {
                for (int j = 0; j < n; j++) {
                    if (!select[j] && graph[i][j] < min_edge) {
                        min_edge = graph[i][j];
                        u = i;
                        v = j;
                    }
                }
            }
        }

        if (u != -1 && v != -1) {
            printf("%d -- %d == %d\n", u, v, graph[u][v]);
            total_cost += graph[u][v];
            select[v] = 1; // Mark vertex v as selected
            edge_count++;
        }
    }
    printf("Minimum cost: %d\n", total_cost);
}

int main() {
    int n;
    printf("Enter number of vertices: ");
    scanf("%d", &n);

    int graph[MAX][MAX];

    printf("Enter the adjacency matrix (use %d for no edge):\n", IWK);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &graph[i][j]);
        }
    }

    prim(graph, n);
    return 0;
}