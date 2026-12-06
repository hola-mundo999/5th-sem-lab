//Order Statistics
#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(int arr[], int l, int h) {
    int pivot = arr[h];
    int i = l - 1;

    for (int j = l; j < h; j++) {
        if (arr[j] < pivot) {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i + 1], &arr[h]);
    return i + 1;
}

int kthSmallest(int arr[], int l, int r, int k, int *count) {
    (*count)++;
    if (l <= r) {
        int pi = partition(arr, l, r);

        if (pi - l == k - 1)
            return arr[pi];
        if (pi - l > k - 1)
            return kthSmallest(arr, l, pi - 1, k, count);

        return kthSmallest(arr, pi + 1, r, k - pi + l - 1, count);
    }
    return -1;
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    int arr[10], n, k, count = 0;

    printf("K-th Smallest Element\n");
    printf("Enter number of elements (max 10): ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter value of k: ");
    scanf("%d", &k);

    printf("Original array: ");
    printArray(arr, n);

    int result = kthSmallest(arr, 0, n - 1, k, &count);

    if (result != -1)
        printf("%dth smallest element is %d\n", k, result);
    else
        printf("Element not found\n");

    printf("Total iterations: %d\n", count);

    return 0;
}
