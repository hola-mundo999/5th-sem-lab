// KRUSKAL AND PRIM ALGORITHM
#include <stdio.h>
#include <limits.h>

#define MAX 100

// ----------- KRUSKAL ------------

typedef struct {
    char u, v;   
    int w;
} Edge;

int parent[MAX];

int find(int i) {
    while (parent[i] != i)
        i = parent[i];
    return i;
}

void unionSet(int a, int b) {
    parent[b] = a;
}

void sortEdges(Edge edges[], int e, int *count) {
    for (int i = 0; i < e - 1; i++) {
        for (int j = i + 1; j < e; j++) {
            (*count)++;
            if (edges[i].w > edges[j].w) {
                Edge temp = edges[i];
                edges[i] = edges[j];
                edges[j] = temp;
            }
        }
    }
}

void kruskal(Edge edges[], int v, int e, int *count) {
    sortEdges(edges, e, count);

    for (int i = 0; i < v; i++)
        parent[i] = i;

    printf("\nKruskal MST:\n");

    int edgeCount = 0;
    for (int i = 0; i < e && edgeCount < v - 1; i++) {

        int a = find(edges[i].u - 'a'); 
        int b = find(edges[i].v - 'a');

        (*count)++;
        if (a != b) {
            printf("%c - %c : %d\n", edges[i].u, edges[i].v, edges[i].w);
            unionSet(a, b);
            edgeCount++;
        }
    }
}

// ----------- PRIM ------------

int minKey(int key[], int mst[], int v, int *count) {
    int min = INT_MAX, index = -1;

    for (int i = 0; i < v; i++) {
        (*count)++;
        if (!mst[i] && key[i] < min) {
            min = key[i];
            index = i;
        }
    }
    return index;
}

void prim(int graph[MAX][MAX], int v, int *count) {
    int parent[MAX], key[MAX], mst[MAX];

    for (int i = 0; i < v; i++) {
        key[i] = INT_MAX;
        mst[i] = 0;
    }

    key[0] = 0;
    parent[0] = -1;

    for (int i = 0; i < v - 1; i++) {
        int u = minKey(key, mst, v, count);
        mst[u] = 1;

        for (int j = 0; j < v; j++) {
            (*count)++;
            if (graph[u][j] && !mst[j] && graph[u][j] < key[j]) {
                parent[j] = u;
                key[j] = graph[u][j];
            }
        }
    }

    printf("\nPrim MST:\n");
    for (int i = 1; i < v; i++)
        printf("%c - %c : %d\n", parent[i] + 'a', i + 'a', graph[i][parent[i]]);
}



int main() {
    int v, e, count = 0;

    printf("MINIMUM SPANNING TREE\n");

    printf("Enter number of vertices: ");
    scanf("%d", &v);

    printf("Enter number of edges: ");
    scanf("%d", &e);

    Edge edges[e];
    printf("Enter edges (u v w):\n");
    for (int i = 0; i < e; i++)
        scanf(" %c %c %d", &edges[i].u, &edges[i].v, &edges[i].w);

    kruskal(edges, v, e, &count);

    int graph[MAX][MAX];
    printf("\nEnter adjacency matrix for Prim:\n");
    for (int i = 0; i < v; i++)
        for (int j = 0; j < v; j++)
            scanf("%d", &graph[i][j]);

    prim(graph, v, &count);

    printf("\nTotal comparisons: %d\n", count);

    return 0;
}
