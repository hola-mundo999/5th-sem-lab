#include <iostream>
using namespace std;

int main() {
    int n, i = 0;
    int fib[100];
    int count = 0;

    cout << "Enter number of terms: ";
    cin >> n;

    fib[0] = 0;
    if (n > 1)
        fib[1] = 1;

    cout << "Fibonacci Series:\n";

    while (i < n) {
        count++;

        if (i >= 2) {
            fib[i] = fib[i - 1] + fib[i - 2];
        }

        cout << fib[i] << " ";
        i++;
    }

    cout << "\nTotal iterations: " << count << endl;

    return 0;
}
