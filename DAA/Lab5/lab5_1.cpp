// 0/1 Knapsack Problem
#include <stdio.h>

#define MAX 100

int knapsack(int weights[], int values[], int n, int W) {
    int dp[n + 1][W + 1];
    int counter = 0;

    for (int i = 0; i <= n; i++) {
        for (int w = 0; w <= W; w++) {
            if (i == 0 || w == 0) {
                dp[i][w] = 0;
            } else if (weights[i - 1] <= w) {
                dp[i][w] = (values[i - 1] + dp[i - 1][w - weights[i - 1]] > dp[i - 1][w]) ? 
                           values[i - 1] + dp[i - 1][w - weights[i - 1]] : dp[i - 1][w];
                counter++;
            } else {
                dp[i][w] = dp[i - 1][w];
            }
        }
    }

    printf("Number of operations performed: %d\n", counter);
    return dp[n][W];
}

int main() {
    int n, W;
    printf("--------0/1 KNAPSACK PROBLEM--------\n\n");
    printf("Enter the number of items: ");
    scanf("%d", &n);

    int values[n], weights[n];

    printf("Enter the values and weights of the items:\n");
    for (int i = 0; i < n; i++) {
        printf("Item %d: Value = ", i + 1);
        scanf("%d", &values[i]);
        printf("Item %d: Weight = ", i + 1);
        scanf("%d", &weights[i]);
    }

    printf("Enter the capacity of the knapsack: ");
    scanf("%d", &W);

    int result = knapsack(weights, values, n, W);

    printf("The maximum value that can be obtained in the knapsack is: %d\n", result);
   
    return 0;
}
