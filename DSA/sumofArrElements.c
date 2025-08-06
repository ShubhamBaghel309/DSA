//Q4.....write code which a dynamically allocated array reads
// its elements and displays the sum of all the  elements.
//Dont use [] or  array syntax at all and code using pointer syntax


#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    int *arr;
    int sum = 0;

    printf("Enter the size of the array: ");
    scanf("%d", &n);

    // Dynamically allocate memory for the array
    arr = (int *)malloc(n * sizeof(int));

    if (arr == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    // Read elements of the array
    printf("Enter %d elements:\n", n);
    int *ptr = arr; // Pointer to traverse the array
    for (int i = 0; i < n; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", ptr);
        sum += *ptr; // Add current element to sum
        ptr++; // Move pointer to the next element
    }

    // Display the sum
    printf("Sum of all elements: %d\n", sum);

    // Free dynamically allocated memory
    free(arr);

    return 0;
}
