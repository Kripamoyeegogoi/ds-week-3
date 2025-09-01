#include <stdio.h>

int main() {
    int arr[2][2][2];
    int i, j, k;

    printf("Enter 8 elements for 2×2×2 array:\n");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            for (k = 0; k < 2; k++)
                scanf("%d", &arr[i][j][k]);

    printf("\nDisplaying 2×2×2 array:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            for (k = 0; k < 2; k++) {
                printf("%d ", arr[i][j][k]);
            }
            printf("\n");
        }
        printf("\n");
    }

    return 0;
}
