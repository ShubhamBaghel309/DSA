#include <stdio.h>

void printArray(int array[], int n) {
    int i;
    for (i = 0; i < n; i++) {
        printf("%d ", array[i]);
    }
    printf("\n"); // Corrected the newline character
}

void selectionSort(int array[], int n) {
    int i, j, min_index, temp;
    for (i = 0; i < n - 1; i++) {
        min_index = i;
        for (j = i + 1; j < n; j++) {
            if (array[j] < array[min_index])
                min_index = j;
        }
        // Swap the found minimum element with the current element
        temp = array[min_index];
        array[min_index] = array[i];
        array[i] = temp;
    }
}

int main() {
    int array[] = {6, 4, 2, 57, 4, 6, 3, 5, 3, 5, 7}; // Corrected array initialization
    int n = sizeof(array) / sizeof(array[0]);

    printf("Original Array:\n");
    printArray(array, n);
    
    selectionSort(array, n);

    printf("Sorted Array:\n");
    printArray(array, n);

    return 0;
}
