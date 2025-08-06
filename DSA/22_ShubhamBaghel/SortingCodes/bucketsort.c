#include <stdio.h>

// Function to print an array
void printArray(int array[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");
}

// Function to sort using bucket sort
void bucketSort(int array[], int n) {
    // Create buckets
    int i, j;
    int count[n];
    for (i = 0; i < n; i++) {
        count[i] = 0;
    }

    // Fill the buckets
    for (i = 0; i < n; i++) {
        (count[array[i]])++;
    }

    // Sort using insertion sort
    for (i = 0, j = 0; j < n; j++) {
        for (int k = count[j]; k > 0; k--) {
            array[i++] = j;
        }
    }
}

// main code
int main() {
    int array[] = {4, 2, 2, 8, 3, 3, 1};
    int n = sizeof(array) / sizeof(array[0]);

    printf("Original array is: \n");
    printArray(array, n);

    bucketSort(array, n);

    printf("Sorted array is: \n");
    printArray(array, n);

    return 0;
}