// Matrix Chain Multiplication
#include <stdio.h>
#include <limits.h>

int counter = 0;

void printParenthesis(int i, int j, int s[][10]) {
    if (i == j) {
        printf("A%d", i);  
    } else {
        printf("(");
        printParenthesis(i, s[i][j], s);
        printParenthesis(s[i][j] + 1, j, s);
        printf(")");
    }

    counter++;
}

int matrixChainOrder(int p[], int n) {
    int m[10][10], s[10][10];

    for (int i = 1; i < n; i++) {
        m[i][i] = 0;
    }

    for (int L = 2; L < n; L++) {
        for (int i = 1; i < n - L + 1; i++) {
            int j = i + L - 1;
            m[i][j] = INT_MAX;
            for (int k = i; k < j; k++) {
                int q = m[i][k] + m[k+1][j] + p[i-1] * p[k] * p[j];
                if (q < m[i][j]) {
                    m[i][j] = q;
                    s[i][j] = k;
                }
            }
        }
    }

    printf("MATRIX CHAIN MULTIPLICATION\n\n");
    printf("Optimal Parenthesization: ");
    printParenthesis(1, n-1, s); 
    printf("\n");
    printf("Number of recursive calls: %d\n", counter);

    return m[1][n-1];
}

int main() {
    int n;
    printf("Enter the number of matrices: ");
    scanf("%d", &n);

    int p[n+1];
    printf("Enter the dimensions of the matrices:\n");
    for (int i = 0; i <= n; i++) {    
        scanf("%d", &p[i]);
    }

    int result = matrixChainOrder(p, n+1);
    printf("Minimum number of scalar multiplications: %d\n", result);

    return 0;
}
