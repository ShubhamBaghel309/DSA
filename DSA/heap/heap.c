#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void maxHeapify(int arr[], int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] > arr[largest])
        largest = left;

    if (right < n && arr[right] > arr[largest])
        largest = right;

    if (largest != i) {
        swap(&arr[i], &arr[largest]);
        maxHeapify(arr, n, largest);
    }
}

void buildMaxHeap(int arr[], int n) {
    int startIdx = (n / 2) - 1;
    for (int i = startIdx; i >= 0; i--) {
        maxHeapify(arr, n, i);
    }
}

void heapSort(int arr[], int n) {
    buildMaxHeap(arr, n);
    for (int i = n - 1; i > 0; i--) {
        swap(&arr[0], &arr[i]);
        maxHeapify(arr, i, 0);
    }
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; ++i)
        printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    int arr[] = {12, 11, 13, 5, 6, 7};
    int n = sizeof(arr) / sizeof(arr[0]);

    heapSort(arr, n);

    printf("Sorted array is \n");
    printArray(arr, n);
    return 0;
}

/*
Heap
A heap is a specialized tree-based data structure that satisfies the heap property. It is commonly used to implement priority queues.
Heap Property
Max-Heap: In a max-heap, for any given node i, the value of i is greater than or equal to the values of its children. The largest element is at the root.
Min-Heap: In a min-heap, for any given node i, the value of i is less than or equal to the values of its children. The smallest element is at the root.
Heapify
Heapify is the process of converting a binary tree into a heap. It ensures that the heap property is maintained. There are two main types:
Max-Heapify: Ensures the max-heap property is maintained.
Min-Heapify: Ensures the min-heap property is maintained.
Heap Sort
Heap Sort is a comparison-based sorting algorithm that uses a binary heap data structure. It has two main phases:
Build a heap from the input data.
Extract elements from the heap one by one to get the sorted output.
Max-Heap
A Max-Heap is a complete binary tree where the value of each node is greater than or equal to the values of its children. The largest value is at the root.
Min-Heap
A Min-Heap is a complete binary tree where the value of each node is less than or equal to the values of its children. The smallest value is at the root.
Example Code
Here is a simple implementation of heapify, max-heap, and heap sort in C:



*/