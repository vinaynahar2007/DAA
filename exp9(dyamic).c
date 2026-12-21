// Knapsack Problem using Dynamic Programming

#include <stdio.h>

int max(int a, int b)
{
    return (a > b) ? a : b;
}

int main()
{
    int n, i, w;
    int capacity = 20;
    printf("Enter number of items: ");
    scanf("%d", &n);

    int weight[n], value[n];
    int dp[n + 1][capacity + 1];

    // Input
    for (i = 0; i < n; i++)
    {
        printf("\nEnter weight of item %d: ", i + 1);
        scanf("%d", &weight[i]);

        printf("Enter value of item %d: ", i + 1);
        scanf("%d", &value[i]);
    }

    // Knapsack DP
    for (i = 0; i <= n; i++)
    {
        for (w = 0; w <= capacity; w++)
        {
            if (i == 0 || w == 0)
            {
                dp[i][w] = 0;
            }
            else if (weight[i - 1] <= w)
            {
                dp[i][w] = max(
                    value[i - 1] + dp[i - 1][w - weight[i - 1]],
                    dp[i - 1][w]
                );
            }
            else
            {
                dp[i][w] = dp[i - 1][w];
            }
        }
    }

    // Maximum value
    printf("\nMaximum Value = %d\n", dp[n][capacity]);

    // Find selected items
    w = capacity;

    printf("\nSelected Items:\n");

    for (i = n; i > 0; i--)
    {
        if (dp[i][w] != dp[i - 1][w])
        {
            printf("Item %d -> Weight = %d kg, Value = %d\n",
                   i, weight[i - 1], value[i - 1]);

            w = w - weight[i - 1];
        }
    }

    printf("\nTotal Weight = %d kg\n", capacity - w);
    printf("Max Profit = %d\n", dp[n][capacity]);

    return 0;
}