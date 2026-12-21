//Graph coloring Problem using Backtracking


#include <stdio.h>

int graph[20][20];
int color[20];
int n, m;

int isSafe(int v, int c) {
    int i;

    for(i = 0; i < n; i++) {
        if(graph[v][i] == 1 && color[i] == c)
            return 0;
    }

    return 1;
}

int graphColoring(int v) {
    int c;

    if(v == n)
        return 1;

    for(c = 1; c <= m; c++) {

        if(isSafe(v, c)) {

            color[v] = c;

            if(graphColoring(v + 1))
                return 1;

            // Backtracking
            color[v] = 0;
        }
    }

    return 0;
}

int main() {
    int i, j;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");

    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            scanf("%d", &graph[i][j]);
        }
    }

    printf("Enter number of colors: ");
    scanf("%d", &m);

    for(i = 0; i < n; i++) {
        color[i] = 0;
    }

    if(graphColoring(0)) {

        printf("\nSolution exists:\n");

        for(i = 0; i < n; i++) {
            printf("Vertex %d = Color %d\n", i, color[i]);
        }

    } else {
        printf("\nSolution does not exist.");
    }

    return 0;
}
