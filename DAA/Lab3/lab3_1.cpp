//Quick Sort
#include <stdio.h>

void swap(int arr[], int i, int j) {
    int temp = arr[i];
    arr[i] = arr[j];
    arr[j] = temp;
}

int partition(int arr[], int l, int h, int *count) {
    int pivot = arr[h];
    int i = l - 1;

    for (int j = l; j < h; j++) {
        (*count)++;
        if (arr[j] < pivot) {
            i++;
            swap(arr, i, j);
        }
    }
    swap(arr, i + 1, h);
    return i + 1;
}

void quickSort(int arr[], int l, int h, int *count) {
    if (l < h) {
        int pi = partition(arr, l, h, count);
        quickSort(arr, l, pi - 1, count);
        quickSort(arr, pi + 1, h, count);
    }
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    int arr[10], n, count = 0;

    printf("QUICK SORT\n");
    printf("Enter number of elements (max 10): ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Original array: ");
    printArray(arr, n);

    quickSort(arr, 0, n - 1, &count);

    printf("Sorted array: ");
    printArray(arr, n);

    printf("Total comparisons: %d\n", count);

    return 0;
}
