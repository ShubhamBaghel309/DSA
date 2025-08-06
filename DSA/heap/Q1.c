/*An array is given we have to find that if its max heap or not

*/

#include<stdio.h>
#include<stdbool.h>
#include<stdlib.h>

bool CheckMaxHeap(int arr[], int n);
void maxHeapify(int arr[], int n, int i);
void swap(int *a, int *b);
void insert(int arr[], int n, int key);
void deleteRoot(int arr[], int *n);
bool search(int arr[], int n, int key);

int main() {
    int arr[100] = {4, 10, 3, 5, 1, 2, 7};
    int n = 7;
    int element; // Declare the variable
    if (CheckMaxHeap(arr, n))
        printf("The array is a max heap.\n");
    else
        printf("The array is not a max heap.\n");
    printf("tell the element you want to insert \n");
    scanf("%d", &element); // Correct the format specifier and pass the address
    insert(arr, &n, element); // Use the input element
    deleteRoot(arr, &n);
    if (search(arr, n, 5))
        printf("Element found in the heap.\n");
    else
        printf("Element not found in the heap.\n");

    return 0;
}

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

bool CheckMaxHeap(int arr[], int n) {
    for (int i = (n / 2) - 1; i >= 0; i--) {
        if (2 * i + 1 < n && arr[2 * i + 1] > arr[i])
            return false;
        if (2 * i + 2 < n && arr[2 * i + 2] > arr[i])
            return false;
    }
    return true;
}

void insert(int arr[], int n, int key) {
    n++;
    int i = n - 1;
    arr[i] = key;

    while (i != 0 && arr[(i - 1) / 2] < arr[i]) {
        swap(&arr[i], &arr[(i - 1) / 2]);
        i = (i - 1) / 2;
    }
}

void deleteRoot(int arr[], int *n) {
    if (*n <= 0)
        return;
    if (*n == 1) {
        (*n)--;
        return;
    }

    arr[0] = arr[*n - 1];
    (*n)--;
    maxHeapify(arr, *n, 0);
}

bool search(int arr[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == key)
            return true;
    }
    return false;
}