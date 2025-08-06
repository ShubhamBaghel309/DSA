// bubble sorting
#include <stdio.h>

// Function to print the array
int printArray(int *A, int n) {
  // Loop through the array and print each element
  for (int i = 0; i < n; i++) {
    printf("%d ", A[i]); // printing the array before sorting
  }
  printf("\n");
}

// Function to perform bubble sort on the array
int bubblesort(int *A, int n) {
  int temp;
  // Outer loop to iterate through the array
  for (int i = 0; i < n - 1; i++) { 
    // Inner loop to compare and swap adjacent elements
    for (int j = 0; j < n-1-i; j++) {
      // Check if the current element is greater than the next element
      if (A[j] > A[j + 1])
        // Swap the elements
      temp = A[j];
      A[j] = A[j + 1];
      A[j + 1] = temp;
    }
  }
}

int main() {
  // Initialize an array with unsorted values
  int A[] = {12, 54, 65, 7, 23, 9};
  int n = 6;
  
  // Print the array before sorting
  printArray(A, n);
  
  // Perform bubble sort on the array
  bubblesort(A, n);
  
  // Print the array after sorting
  printArray(A, n);

  return 0;
}