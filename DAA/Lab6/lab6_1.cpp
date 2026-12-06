// Sum of Subsets Problem
#include <stdio.h>

void findSubset(int arr[], int n, int target, int index, int current[], int currentSize) {
    if (target == 0) {
        printf("Subset: { ");
        for (int i = 0; i < currentSize; i++) {
            printf("%d ", current[i]);
        }
        printf("}\n");
        return;
    }

    if (index == n) {
        return;
    }

    current[currentSize] = arr[index];
    findSubset(arr, n, target - arr[index], index + 1, current, currentSize + 1);
    findSubset(arr, n, target, index + 1, current, currentSize);
}

int main() {
    char choice;

    do {
        int n, target;
        printf("SUM OF SUBSETS PROBLEM\n\n");
        printf("Enter the number of elements: ");
        scanf("%d", &n);

        int arr[n];
        printf("Enter the elements: ");
        for (int i = 0; i < n; i++) {
            scanf("%d", &arr[i]);
        }

        printf("Enter the target sum: ");
        scanf("%d", &target);

        int current[n];
        printf("Subsets that sum to %d are:\n", target);
        findSubset(arr, n, target, 0, current, 0);

        printf("\nDo you want to continue? (y/n): ");
        scanf(" %c", &choice); 

    } while (choice == 'y' || choice == 'Y');

    return 0;
}
