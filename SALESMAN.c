#include <stdio.h>

int main() {
    int sales[5][3]; // 5 salesmen, 3 products
    int i, j;

    // Input sales data
    printf("Enter sales data (5 salesmen × 3 products):\n");
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &sales[i][j]);
        }
    }

    // (i) Total sales by each salesman
    printf("\nTotal sales by each salesman:\n");
    for (i = 0; i < 5; i++) {
        int sum = 0;
        for (j = 0; j < 3; j++) {
            sum += sales[i][j];
        }
        printf("Salesman %d: %d\n", i + 1, sum);
    }

    // (ii) Total sales of each item
    printf("\nTotal sales of each item:\n");
    for (j = 0; j < 3; j++) {
        int sum = 0;
        for (i = 0; i < 5; i++) {
            sum += sales[i][j];
        }
        printf("Item %d: %d\n", j + 1, sum);
    }

    return 0;
}
