// Traveling Salesman Problem
#include <stdio.h>
#include <limits.h>

#define INF INT_MAX

int tsp(int dist[][10], int n, int dp[][10], int visited[], int pos, int count) {
    static int counter = 0;

    if (count == n) {
        return dist[pos][0]; 
    }
    if (dp[pos][count] != -1) {
        return dp[pos][count];
    }

    int ans = INF;
    for (int city = 0; city < n; city++) {
        if (!visited[city]) {
            visited[city] = 1;
            int sub_problem = dist[pos][city] + tsp(dist, n, dp, visited, city, count + 1);
            ans = (ans < sub_problem) ? ans : sub_problem;
            visited[city] = 0;
            counter++;
        }
    }

    dp[pos][count] = ans;
    printf("Number of recursive calls: %d\n", counter);
    return ans;
}

int main() {
    int n;
    printf("TRAVELLING SALESMAN PROBLEM\n\n");
    printf("Enter the number of cities: ");
    scanf("%d", &n);

    int dist[10][10];
    printf("Enter the distance matrix (enter INF for unreachable cities):\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &dist[i][j]);
        }
    }

    int dp[10][10];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            dp[i][j] = -1;
        }
    }

    int visited[10] = {0};
    visited[0] = 1; 

    int result = tsp(dist, n, dp, visited, 0, 1);

    printf("The minimum cost of traveling through all cities is: %d\n", result);

    return 0;
}


