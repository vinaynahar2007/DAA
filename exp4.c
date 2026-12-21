// C program to implement Strassen's matrix multiplication algorithm

#include <stdio.h>

int main()
{
    int A[2][2], B[2][2], C[2][2];
    int a, b, c, d, e, f, g, h;
    int M1, M2, M3, M4, M5, M6, M7;
    int i, j;

    // Input first matrix
    printf("Enter elements of 1st 2x2 matrix:\n");

    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            scanf("%d", &A[i][j]);
        }
    }

    // Input second matrix
    printf("Enter elements of 2nd 2x2 matrix:\n");

    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            scanf("%d", &B[i][j]);
        }
    }

    // Divide matrix A into a, b, c, d
    a = A[0][0];
    b = A[0][1];
    c = A[1][0];
    d = A[1][1];

    // Divide matrix B into e, f, g, h
    e = B[0][0];
    f = B[0][1];
    g = B[1][0];
    h = B[1][1];

    // Seven Strassen multiplications
    M1 = (a + d) * (e + h);
    M2 = (c + d) * e;
    M3 = a * (f - h);
    M4 = d * (g - e);
    M5 = (a + b) * h;
    M6 = (c - a) * (e + f);
    M7 = (b - d) * (g + h);

    // Calculate resultant matrix
    C[0][0] = M1 + M4 - M5 + M7;
    C[0][1] = M3 + M5;
    C[1][0] = M2 + M4;
    C[1][1] = M1 - M2 + M3 + M6;

    // Display result
    printf("\nResultant Matrix:\n");

    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            printf("%d\t", C[i][j]);
        }

        printf("\n");
    }

    return 0;
}