#include <stdio.h>

int main() {
    int n, i, I1 = 0, I2 = 0;

    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Print original array
    printf("\nArray before interchanging:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    // Find index of largest and smallest
    for (i = 1; i < n; i++) {
        if (arr[i] > arr[I1])
            I1 = i;
        if (arr[i] < arr[I2])
            I2 = i;
    }

    // Swap
    int temp = arr[I1];
    arr[I1] = arr[I2];
    arr[I2] = temp;

    // Print new array
    printf("\nArray after interchanging:\n");
    for (i = 0; i < n; i++) {
        printf("%d ",arr[i]);
    }
    printf("\n");

    return 0;
}
