#include <stdio.h>
#include <time.h>

void findMinMax(int arr[], int n) {
    int min, max;
    int i;

    clock_t start = clock(); 

    
    if (n % 2 == 0) {
        if (arr[0] > arr[1]) {
            max = arr[0];
            min = arr[1];
        } else {
            max = arr[1];
            min = arr[0];
        }
        i = 2; // Start from the third element
    } else {
        min = arr[0];
        max = arr[0];
        i = 1; // Start from the second element
    }

    // Compare elements in pairs
    while (i < n - 1) {
        if (arr[i] < arr[i + 1]) {
            if (arr[i] < min) {
                min = arr[i];
            }
            if (arr[i + 1] > max) {
                max = arr[i + 1];
            }
        } else {
            if (arr[i + 1] < min) {
                min = arr[i + 1];
            }
            if (arr[i] > max) {
                max = arr[i];
            }
        }
        i += 2; // Move to the next pair
    }

    clock_t end = clock(); // End timing

    printf("Minimum = %d\n", min);
    printf("Maximum = %d\n", max);
    double time_taken = ((double)(end - start)) / CLOCKS_PER_SEC; // Calculate time taken
    printf("Time taken: %f seconds\n", time_taken);
}

int main() {
    int arr[] = {1, 4, 6, 8, 9, 65, 74, 89, 34, 900, 876, 5467, 345};
    int n = sizeof(arr) / sizeof(arr[0]);
    findMinMax(arr, n);
    return 0;
}