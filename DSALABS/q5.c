#include <stdio.h>
#include <time.h>

int findPeakElement(int arr[], int low, int high, int n) {
    int mid = low + (high - low) / 2;

    if ((mid == 0 || arr[mid - 1] <= arr[mid]) && (mid == n - 1 || arr[mid + 1] <= arr[mid])) {
        return mid;
    }

    // If the left neighbor is greater, the peak is in the left half
    if (mid > 0 && arr[mid - 1] > arr[mid]) {
        return findPeakElement(arr, low, mid - 1, n);
    }

    // Otherwise, the peak is in the right half
    return findPeakElement(arr, mid + 1, high, n);
}

int main() {
    int arr[] = {2, 3, 4, 10, 40, 100, 50};
    int size = sizeof(arr) / sizeof(arr[0]);

    clock_t start = clock();
    int peakIndex = findPeakElement(arr, 0, size - 1, size);
    clock_t end = clock();

    double time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;

    printf("Peak element is at index %d\n", peakIndex);
    printf("Time taken to find the peak element: %f seconds\n", time_taken);

    return 0;
}