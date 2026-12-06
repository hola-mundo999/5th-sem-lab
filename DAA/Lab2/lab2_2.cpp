#include <iostream>
using namespace std;


void swapElements(int arr[], int i, int j) {
    int temp = arr[i];
    arr[i] = arr[j];
    arr[j] = temp;
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}

// Bubble Sort 
void bubbleSort(int arr[], int n) {
    int totalIterations = 0;

    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;
        for (int j = 0; j < n - i - 1; j++) {
            totalIterations++;
            if (arr[j] > arr[j + 1]) {
                swapElements(arr, j, j + 1);
                swapped = true;
            }
        }
        if (!swapped) break;
    }

    cout << "Bubble Sort iterations: " << totalIterations << endl;
    cout << "Bubble Sort result: ";
    printArray(arr, n);
}

// Selection Sort 
void selectionSort(int arr[], int n) {
    int totalIterations = 0;

    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            totalIterations++;
            if (arr[j] < arr[minIndex])
                minIndex = j;
        }
        if (minIndex != i)
            swapElements(arr, i, minIndex);
    }

    cout << "Selection Sort iterations: " << totalIterations << endl;
    cout << "Selection Sort result: ";
    printArray(arr, n);
}

// Insertion Sort
void insertionSort(int arr[], int n) {
    int totalIterations = 0;

    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;

        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
            totalIterations++;
        }
        arr[j + 1] = key;
        totalIterations++;
    }

    cout << "Insertion Sort iterations: " << totalIterations << endl;
    cout << "Insertion Sort result: ";
    printArray(arr, n);
}


int main() {
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n], arr1[n], arr2[n], arr3[n];

    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        arr1[i] = arr2[i] = arr3[i] = arr[i]; 
    }

    cout << "\nOriginal Array: ";
    printArray(arr, n);

    cout << "\n BUBBLE SORT \n";
    bubbleSort(arr1, n);

    cout << "\n SELECTION SORT \n";
    selectionSort(arr2, n);

    cout << "\n INSERTION SORT \n";
    insertionSort(arr3, n);

    cout << "\nProgram Finished!" << endl;
    return 0;
}
