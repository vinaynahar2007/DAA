// Matrix chain multiplication using Dynamic Programming


#include <stdio.h>
#include <limits.h>

int main() {
    int n, i, j, k, l;
    int p[20];
    int m[20][20];
    int q;

    printf("Enter number of matrices: ");
    scanf("%d", &n);

    printf("Enter dimensions array:\n");

    for(i = 0; i <= n; i++) {
        scanf("%d", &p[i]);
    }

    // Initialize diagonal elements
    for(i = 1; i <= n; i++) {
        m[i][i] = 0;
    }

    // Calculate minimum multiplication cost
    for(l = 2; l <= n; l++) {

        for(i = 1; i <= n-l+1; i++) {

            j = i + l - 1;
            m[i][j] = INT_MAX;

            for(k = i; k < j; k++) {

                q = m[i][k] + m[k+1][j]
                    + p[i-1] * p[k] * p[j];

                if(q < m[i][j]) {
                    m[i][j] = q;
                }
            }
        }
    }

    printf("\nMinimum number of multiplications = %d\n",
           m[1][n]);

    return 0;
}
