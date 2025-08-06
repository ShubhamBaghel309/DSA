#include <stdio.h> // Including standard input-output header file.

void printArray(int A[], int n) { // Function to print an array.
    for (int i = 0; i < n; i++) { // Loop through each element of the array.
        printf("%d ", A[i]); // Print the current element followed by a space.
    }
    printf("\n"); // Print a newline character after printing all elements.
}

int partition(int A[], int lb, int ub) { // Function to partition the array.
    int pivot = A[lb]; // Choose the pivot element.
    int start = lb; // Initialize the start index.
    int end = ub; // Initialize the end index.

    while (start < end) { // While start index is less than end index.
        while (A[start] <= pivot) { // Move start index until it finds an element greater than pivot.
            start++; // Increment start index.
            if (start == ub) break; // Break if start index reaches the upper bound.
        }
        while (A[end] > pivot) { // Move end index until it finds an element less than or equal to pivot.
            end--; // Decrement end index.
            if (end == lb) break; // Break if end index reaches the lower bound.
        }
        if (start < end) { // If start index is still less than end index.
            int temp = A[start]; // Swap elements at start and end index.
            A[start] = A[end];
            A[end] = temp;
        }
    }
    
    int temp2 = A[end]; // Swap pivot element with the element at the end index.
    A[end] = A[lb];
    A[lb] = temp2;

    return end; // Return the partition index.
}

void quicksort(int A[], int lb, int ub) { // Function to perform quicksort.
    if (lb < ub) { // If lower bound is less than upper bound.
        int loc = partition(A, lb, ub); // Partition the array and get the partition index.
        quicksort(A, lb, loc - 1); // Recursively sort the left partition.
        quicksort(A, loc + 1, ub); // Recursively sort the right partition.
    }
}

int main() { // Main function.
    int A[] = {3, 45, 6, 4, 6, 2, 1, 7, 8, 4}; // Input array.
    int n = 10; // Size of the array.
    int lb = 0, ub = n - 1; // Lower and upper bounds of the array.
    printArray(A, n); // Print the array before sorting.
    quicksort(A, lb, ub); // Call quicksort function to sort the array.
    printArray(A, n); // Print the sorted array.
    return 0; // Return 0 to indicate successful execution.
}
