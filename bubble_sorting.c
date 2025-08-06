
// bubble sorting
#include <stdio.h>

int printArray(int *A, int n) {
  for (int i = 0; i < n; i++) {
    printf("%d", A[i]); // printing the array before sorting
  }
  printf("\n");
}

void bubbleSort(int arr[], int n) {
    int i, j, temp;
    
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    int n, i;
    
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
    
    int arr[n];
    
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    printf("Unsorted array: ");
    
    printArray(arr,n);
    bubbleSort(arr, n);
    printArray(arr,n);
    
    
    return 0;
}