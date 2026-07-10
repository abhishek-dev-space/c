#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arr;
    int i;

    // Allocate memory for 5 integers
    arr = (int *)malloc(5 * sizeof(int));

    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // Initialize first 5 elements
    for (i = 0; i < 5; i++) {
        arr[i] = (i + 1) * 10;
    }

    // Resize memory for 10 integers
    int *temp = (int *)realloc(arr, 10 * sizeof(int));

    if (temp == NULL) {
        printf("Memory reallocation failed!\n");
        free(arr);
        return 1;
    }

    arr = temp;

    // Initialize new elements
    for (i = 5; i < 10; i++) {
        arr[i] = (i + 1) * 10;
    }

    // Print all elements
    printf("Array elements:\n");
    for (i = 0; i < 10; i++) {
        printf("%d ", arr[i]);
    }

    free(arr); // Free allocated memory
    return 0;
}