//Heap Sort
#include <stdio.h>


void swap(int arr[], int i, int j) {
    int temp = arr[i];
    arr[i] = arr[j];
    arr[j] = temp;
}


void heapify(int arr[], int n, int i, int *count) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] > arr[largest])
        largest = left;

    if (right < n && arr[right] > arr[largest])
        largest = right;

    if (largest != i) {
        swap(arr, i, largest);
        (*count)++;
        heapify(arr, n, largest, count);
    }
}

void heapSort(int arr[], int n, int *count) {
   
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i, count);

    for (int i = n - 1; i > 0; i--) {
        swap(arr, 0, i);
        (*count)++;
        heapify(arr, i, 0, count);
    }
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    int arr[10], n, count = 0;

    printf("HEAP SORT\n");
    printf("Enter number of elements (max 10): ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Original array: ");
    printArray(arr, n);

    heapSort(arr, n, &count);

    printf("Sorted array: ");
    printArray(arr, n);

    printf("Total iterations: %d\n", count);

    return 0;
}
