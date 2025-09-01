#include <stdio.h>

int main() {
    int m, n, i, j;
    printf("Enter rows and columns: ");
    scanf("%d %d", &m, &n);

    int A[m][n], B[m][n], Sum[m][n];

    // Input A
    printf("Enter elements of Matrix A:\n");
    for (i = 0; i < m; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &A[i][j]);

    // Input B
    printf("Enter elements of Matrix B:\n");
    for (i = 0; i < m; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &B[i][j]);

    // Sum
    for (i = 0; i < m; i++)
        for (j = 0; j < n; j++)
            Sum[i][j] = A[i][j] + B[i][j];

    // Print
    printf("\nResultant Matrix (Sum):\n");
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            printf("%d ", Sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
