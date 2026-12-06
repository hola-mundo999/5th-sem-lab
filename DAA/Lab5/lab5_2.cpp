// Floyd Warshall Algorithm
#include <stdio.h>
#define INF 999999

void floydWarshall(int graph[][10], int V) {
    int dist[V][V];
    int counter = 0;

    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            dist[i][j] = graph[i][j];
        }
    }

    for (int k = 0; k < V; k++) {
        for (int i = 0; i < V; i++) {
            for (int j = 0; j < V; j++) {
                if (dist[i][j] > dist[i][k] + dist[k][j]) {
                    dist[i][j] = dist[i][k] + dist[k][j];
                    counter++;
                }
            }
        }
    }

    printf("Number of operations performed: %d\n", counter);

    printf("\nThe shortest distance matrix is:\n");
    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            if (dist[i][j] == INF) {
                printf("INF ");
            } else {
                printf("%d ", dist[i][j]);
            }
        }
        printf("\n");
    }
}

int main() {
    int V = 5;
    int E = 7;
   
    printf("FLOYD WARSHALL PROBLEM\n\n");
    int graph[10][10];

    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            if (i == j) {
                graph[i][j] = 0;
            } else {
                graph[i][j] = INF;
            }
        }
    }

    int edges[7][3] = {
        {1, 2, 3},
        {1, 3, 5},
        {2, 4, 7},
        {3, 4, 2},
        {4, 5, 6},
        {2, 5, 8},
        {3, 5, 4}
    };

    printf("The entered edges are:\n");
    for (int i = 0; i < E; i++) {
        printf("%d -> %d with weight %d\n", edges[i][0], edges[i][1], edges[i][2]);
    }

    for (int i = 0; i < E; i++) {
        int u = edges[i][0] - 1;
        int v = edges[i][1] - 1;
        int w = edges[i][2];
        graph[u][v] = w;
        graph[v][u] = w;
    }

    floydWarshall(graph, V);

    return 0;
}
