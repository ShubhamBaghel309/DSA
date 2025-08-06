// to implement insertion sort
#include <stdio.h>

int printArray(int *A, int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", A[i]); // printing the array before sorting
    }
    printf("\n");
}

void insertionSort(int arr[], int n) {
    int i, j, temp;

    // Traverse through the array from the second element to the last
    for (i = 1; i < n; i++) {
        // Store the current element in a temporary variable
        temp = arr[i];
        
        // Start comparing with the previous elements
        j = i - 1;
        
        // Move elements of arr[0..i-1], that are greater than temp,
        // to one position ahead of their current position
        while (j >= 0 && arr[j] > temp) {
            arr[j + 1] = arr[j];
            j--;
        }
        
        // Insert the stored element at the correct position
        arr[j + 1] = temp;
    }
}


int main()
{
    int arr[] = {5 , 1 , 4 , 2 , 8};
    int n = sizeof(arr) / sizeof(arr[0]);
    printArray(arr, n);
    insertionSort(arr, n);
    printArray(arr, n);
    return 0;
}