// C program to solve the 0-1 Knapsack problem using Divide and Conquer approach

#include <stdio.h>

int max(int a, int b)
{
    return (a > b) ? a : b;
}

int knapsack(int n, int capacity, int weight[], int value[])
{
    if (n == 0 || capacity == 0)
        return 0;

    if (weight[n - 1] > capacity)
        return knapsack(n - 1, capacity, weight, value);

    return max(
        value[n - 1] +
        knapsack(n - 1, capacity - weight[n - 1],
                 weight, value),

        knapsack(n - 1, capacity, weight, value)
    );
}

void findItems(int n, int capacity, int weight[], int value[])
{
    int remaining = capacity;
    int totalWeight = 0;
    int totalValue = 0;

    printf("\nSelected Items:\n");

    for (int i = n; i > 0; i--)
    {
        int without = knapsack(i - 1, remaining,
                               weight, value);

        int with = 0;

        if (weight[i - 1] <= remaining)
        {
            with = value[i - 1] +
                   knapsack(i - 1,
                            remaining - weight[i - 1],
                            weight, value);
        }

        if (with > without)
        {
            printf("Item %d -> Weight = %d kg, Value = %d\n",
                   i, weight[i - 1], value[i - 1]);

            remaining -= weight[i - 1];
            totalWeight += weight[i - 1];
            totalValue += value[i - 1];
        }
    }

    printf("\nTotal Weight = %d kg\n", totalWeight);
    printf("Total Value = %d\n", totalValue);
}

int main()
{
    int n;
    int capacity = 20;

    printf("Enter number of items: ");
    scanf("%d", &n);

    int weight[n], value[n];

    for (int i = 0; i < n; i++)
    {
        printf("\nEnter weight of item %d: ", i + 1);
        scanf("%d", &weight[i]);

        printf("Enter value of item %d: ", i + 1);
        scanf("%d", &value[i]);
    }

    int maximumValue = knapsack(n, capacity, weight, value);

    printf("\nMaximum Value = %d\n", maximumValue);

    findItems(n, capacity, weight, value);

    return 0;
}