// Fractional Knapsack
#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void fractionalKnapsack(int weights[], int values[], int n, int W, int *count) {
    double ratio[n];

    // Calculate ratio
    for (int i = 0; i < n; i++)
        ratio[i] = (double)values[i] / weights[i];

    // Sort by ratio (descending)
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            (*count)++;
            if (ratio[i] < ratio[j]) {
                swap(&values[i], &values[j]);
                swap(&weights[i], &weights[j]);

                double temp = ratio[i];
                ratio[i] = ratio[j];
                ratio[j] = temp;
            }
        }
    }

    // Calculate maximum value
    double maxValue = 0.0;

    for (int i = 0; i < n; i++) {
        if (W >= weights[i]) {
            W -= weights[i];
            maxValue += values[i];
        } else {
            maxValue += values[i] * ((double)W / weights[i]);
            break;
        }
    }

    printf("Maximum value: %.2f\n", maxValue);
}

int main() {
    int n, W, count = 0;

    printf("FRACTIONAL KNAPSACK\n");

    printf("Enter number of items: ");
    scanf("%d", &n);

    int weights[n], values[n];

    printf("Enter weights of items:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &weights[i]);

    printf("Enter values of items:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &values[i]);

    printf("Enter capacity of knapsack: ");
    scanf("%d", &W);

    fractionalKnapsack(weights, values, n, W, &count);

    printf("Total comparisons: %d\n", count);

    return 0;
}
