// DIJKSTRA AlGORITHM 
#include <stdio.h>
#define MAX 10
#define INF 999999

void dijkstra(int graph[MAX][MAX], int n, int src, char vertices[], int *count) {
    int dist[MAX], visited[MAX] = {0};

    for (int i = 0; i < n; i++)
        dist[i] = INF;

    dist[src] = 0;

    for (int i = 0; i < n - 1; i++) {
        int min = INF, u = -1;

        // Find minimum distance vertex
        for (int j = 0; j < n; j++) {
            (*count)++;
            if (!visited[j] && dist[j] < min) {
                min = dist[j];
                u = j;
            }
        }

        if (u == -1)
            break;

        visited[u] = 1;

        // Update distances
        for (int v = 0; v < n; v++) {
            (*count)++;
            if (!visited[v] && graph[u][v] != 0 &&
                dist[u] + graph[u][v] < dist[v]) {
                dist[v] = dist[u] + graph[u][v];
            }
        }
    }

    printf("\nVertex\tDistance from Source\n");
    for (int i = 0; i < n; i++)
        printf("%c\t%d\n", vertices[i], dist[i]);
}

int main() {
    int graph[MAX][MAX] = {0};
    int n, e, count = 0;
    char vertices[MAX], uChar, vChar, srcChar;

    printf("DIJKSTRA USING EDGE INPUT\n");

    printf("Enter number of vertices (max %d): ", MAX);
    scanf("%d", &n);

    printf("Enter vertex names:\n");
    for (int i = 0; i < n; i++)
        scanf(" %c", &vertices[i]);

    printf("Enter number of edges: ");
    scanf("%d", &e);

    printf("Enter edges (u v w):\n");
    for (int i = 0; i < e; i++) {
        int weight;
        scanf(" %c %c %d", &uChar, &vChar, &weight);

        int u = -1, v = -1;

        for (int j = 0; j < n; j++) {
            if (vertices[j] == uChar)
                u = j;
            if (vertices[j] == vChar)
                v = j;
        }

        if (u != -1 && v != -1)
            graph[u][v] = weight; 
    }

    printf("Enter source vertex: ");
    scanf(" %c", &srcChar);

    int src = -1;
    for (int i = 0; i < n; i++) {
        if (vertices[i] == srcChar) {
            src = i;
            break;
        }
    }

    if (src == -1) {
        printf("Invalid source vertex!\n");
        return 0;
    }

    dijkstra(graph, n, src, vertices, &count);

    printf("\nTotal operations: %d\n", count);

    return 0;
}
