#include <iostream>
using namespace std;

int main() {
    int n, target;
    char choice;

    cout << "--------SEQUENTIAL SEARCH--------" << endl;

    cout << "Enter the number of elements in the array: ";
    cin >> n;

    int arr[n];
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    do {
        cout << "Enter the element to search: ";
        cin >> target;

        int i = 0, iterations = 0;
        bool found = false;
        while (i < n) {
            iterations++;
            if (arr[i] == target) {
                found = true;
                break;
            }
            i++;
        }

        cout << "Total iterations: " << iterations << endl;

        if (found) {
            cout << "Element found at index " << i << endl;
        } else {
            cout << "Element not found in the array" << endl;
        }

        cout << "Do you want to search for another element? (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    cout << "Exiting the program!" << endl;

    return 0;
}
