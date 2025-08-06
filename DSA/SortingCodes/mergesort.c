#include <stdio.h>

// Function prototypes
void mergeSortRecurssion(int A[], int l, int r); // Prototype for recursive merge sort function
void mergeSortedArrays(int A[], int l, int m, int r); // Prototype for merging two sorted arrays function
void mergesort(int A[], int n); // Prototype for merge sort function
void printArray(int *A, int n); // Prototype for printing array function

// Function to print the elements of an array
void printArray(int *A, int n)
{
  for (int i = 0; i < n; i++)
  {
    printf("%d ", A[i]); // Printing each element of the array followed by a space
  }
  printf("\n"); // Moving to the next line after printing all elements
}

// Function to perform merge sort
void mergesort(int A[], int n)
{
  mergeSortRecurssion(A, 0, n - 1); // Call mergeSortRecurssion with initial low and high indices
}

// Recursive function to implement merge sort algorithm
void mergeSortRecurssion(int A[], int l, int r)
{
  if (l < r)
  {
    int m = l + (r - l) / 2; // Calculate the middle index
    mergeSortRecurssion(A, l, m); // Recursively sort the left subarray
    mergeSortRecurssion(A, m + 1, r); // Recursively sort the right subarray
    mergeSortedArrays(A, l, m, r); // Merge the sorted subarrays
  }
}

// Function to merge two sorted arrays
void mergeSortedArrays(int A[], int l, int m, int r)
{
  int i, j, k;
  int left_length = m - l + 1; // Calculate the size of the left subarray
  int right_length = r - m; // Calculate the size of the right subarray
  int left_array[left_length]; // Create a temporary array for the left subarray
  int right_array[right_length]; // Create a temporary array for the right subarray

  // Copy data to temporary arrays
  for (i = 0; i < left_length; i++)
  {
    left_array[i] = A[l + i]; // Copy elements from A to left_array
  }
  for (j = 0; j < right_length; j++)
  {
    right_array[j] = A[m + 1 + j]; // Copy elements from A to right_array
  }

  // Merge the temporary arrays back into A[l..r]
  i = 0; // Initial index of left subarray
  j = 0; // Initial index of right subarray
  k = l; // Initial index of merged subarray
  while (i < left_length && j < right_length)
  {
    if (left_array[i] <= right_array[j])
    {
      A[k] = left_array[i]; // Copy element from left_array to A
      i++;
    }
    else
    {
      A[k] = right_array[j]; // Copy element from right_array to A
      j++;
    }
    k++;
  }

  // Copy the remaining elements of left_array[], if any
  while (i < left_length)
  {
    A[k] = left_array[i];
    i++;
    k++;
  }

  // Copy the remaining elements of right_array[], if any
  while (j < right_length)
  {
    A[k] = right_array[j];
    j++;
    k++;
  }
}

// Main function
int main()
{
  int A[] = {21, 32, 453, 12, 3, 2, 5, 2, 87, 64, 334, 3, 5, 9, 87}; // Array to be sorted
  int n = 15; // Size of the array
  printArray(A, n); // Print the original array
  mergesort(A, n); // Sort the array using merge sort algorithm
  printArray(A, n); // Print the sorted array
  return 0;
}
