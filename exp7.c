// Kruskal's Algorithm to find a Minimum Spanning Tree

#include <stdio.h>
#include <stdlib.h>

struct Edge {
    int u, v, w;
};

int parent[100];

int find(int x) {
    if (parent[x] == x)
        return x;

    return parent[x] = find(parent[x]);
}

void unionSet(int x, int y) {
    parent[find(x)] = find(y);
}

int compare(const void *a, const void *b) {
    struct Edge *e1 = (struct Edge *)a;
    struct Edge *e2 = (struct Edge *)b;

    return e1->w - e2->w;
}

int main() {
    int n, e, i;
    int cost = 0, count = 0;

    struct Edge edges[100];

    printf("Enter number of vertices and edges: ");
    scanf("%d %d", &n, &e);

    printf("Enter edges (u v weight):\n");

    for (i = 0; i < e; i++) {
        scanf("%d %d %d",
              &edges[i].u,
              &edges[i].v,
              &edges[i].w);
    }

    // Sort edges by weight
    qsort(edges, e, sizeof(struct Edge), compare);

    // Initialize parent array
    for (i = 0; i < n; i++) {
        parent[i] = i;
    }

    printf("\nEdges in Minimum Spanning Tree:\n");

    for (i = 0; i < e && count < n - 1; i++) {

        int u = edges[i].u;
        int v = edges[i].v;
        int w = edges[i].w;

        if (find(u) != find(v)) {

            unionSet(u, v);

            printf("%d - %d : %d\n", u, v, w);

            cost += w;
            count++;
        }
    }

    if (count != n - 1) {
        printf("MST does not exist.\n");
    } else {
        printf("\nMinimum Cost = %d\n", cost);
    }

    return 0;
}