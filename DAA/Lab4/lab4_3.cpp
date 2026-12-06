// HUFFMAN CODING
#include <stdio.h>
#include <stdlib.h>

struct Node {
    char symbol;
    int freq;
    struct Node *left, *right;
};

int count = 0;

struct Node* createNode(char symbol, int freq) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if (!newNode) {
        printf("Memory allocation failed!\n");
        exit(1);
    }
    newNode->symbol = symbol;
    newNode->freq = freq;
    newNode->left = newNode->right = NULL;
    return newNode;
}

void swap(struct Node** a, struct Node** b) {
    struct Node* temp = *a;
    *a = *b;
    *b = temp;
}

void sort(struct Node* arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            count++;
            if (arr[i]->freq > arr[j]->freq) {
                swap(&arr[i], &arr[j]);
            }
        }
    }
}

struct Node* buildHuffman(char symbols[], int freq[], int n) {
    struct Node** nodes = (struct Node**)malloc(n * sizeof(struct Node*));
    if (!nodes) {
        printf("Memory allocation failed!\n");
        exit(1);
    }

    for (int i = 0; i < n; i++)
        nodes[i] = createNode(symbols[i], freq[i]);

    int size = n;

    while (size > 1) {
        sort(nodes, size);

        struct Node* left = nodes[0];
        struct Node* right = nodes[1];

        struct Node* newNode = createNode('$', left->freq + right->freq);
        newNode->left = left;
        newNode->right = right;

        nodes[0] = newNode;
        nodes[1] = nodes[size - 1];
        size--;
    }

    struct Node* root = nodes[0];
    free(nodes);
    return root;
}

void printCodes(struct Node* root, int arr[], int top) {
    if (!root)
        return;

    if (root->left) {
        arr[top] = 0;
        printCodes(root->left, arr, top + 1);
    }

    if (root->right) {
        arr[top] = 1;
        printCodes(root->right, arr, top + 1);
    }

    if (!root->left && !root->right) {
        printf("%c: ", root->symbol);
        for (int i = 0; i < top; i++)
            printf("%d", arr[i]);
        printf("\n");
    }
}

void freeTree(struct Node* root) {
    if (!root)
        return;
    freeTree(root->left);
    freeTree(root->right);
    free(root);
}

int main() {
    int n;

    printf("HUFFMAN CODING\n");
    printf("Enter number of characters: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid number of characters.\n");
        return 1;
    }

    char* symbols = (char*)malloc(n * sizeof(char));
    int* freq = (int*)malloc(n * sizeof(int));

    if (!symbols || !freq) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("Enter characters and their frequencies:\n");
    for (int i = 0; i < n; i++)
        scanf(" %c %d", &symbols[i], &freq[i]);

    struct Node* root = buildHuffman(symbols, freq, n);

    int arr[100];
    printf("\nHuffman Codes:\n");
    printCodes(root, arr, 0);

    printf("Total comparisons: %d\n", count);

    freeTree(root);
    free(symbols);
    free(freq);

    return 0;
}
