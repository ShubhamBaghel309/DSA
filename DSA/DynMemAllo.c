#include <stdio.h>
#include <stdlib.h>

int main() {
    // Example 1: Allocating memory for a single integer using malloc
    int *ptr1;
    ptr1 = (int *)malloc(sizeof(int)); // Allocating memory for one integer

    // Check if memory allocation is successful
    if (ptr1 == NULL) {
        printf("Memory allocation failed for ptr1\n");
        return 1;
    }

    *ptr1 = 10; // Assigning value to the dynamically allocated memory

    printf("Value stored at ptr1 (malloc): %d\n", *ptr1);

    // Freeing dynamically allocated memory
    free(ptr1);
    ptr1 = NULL;

    // Example 2: Allocating memory for an array of integers using calloc
    int n = 5; // Number of elements in the array
    int *ptr2;
    ptr2 = (int *)calloc(n, sizeof(int)); // Allocating memory for n integers, initialized to 0

    // Check if memory allocation is successful
    if (ptr2 == NULL) {
        printf("Memory allocation failed for ptr2\n");
        return 1;
    }

    printf("Values stored at ptr2 (calloc):\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", ptr2[i]); // All values should be 0
    }
    printf("\n");

    // Freeing dynamically allocated memory
    free(ptr2);
    ptr2 = NULL;

    // Example 3: Reallocating memory using realloc
    int *ptr3;
    ptr3 = (int *)malloc(3 * sizeof(int)); // Allocating memory for 3 integers

    // Check if memory allocation is successful
    if (ptr3 == NULL) {
        printf("Memory allocation failed for ptr3\n");
        return 1;
    }

    // Assigning values to the dynamically allocated memory
    for (int i = 0; i < 3; i++) {
        ptr3[i] = i + 1;
    }

    printf("Values stored at ptr3 before reallocation (malloc):\n");
    for (int i = 0; i < 3; i++) {
        printf("%d ", ptr3[i]);
    }
    printf("\n");

    // Reallocate memory for 5 integers
    ptr3 = (int *)realloc(ptr3, 5 * sizeof(int));

    // Check if reallocation is successful
    if (ptr3 == NULL) {
        printf("Memory reallocation failed for ptr3\n");
        return 1;
    }

    // Assigning values to the reallocated memory
    for (int i = 3; i < 5; i++) {
        ptr3[i] = i + 1;
    }

    printf("Values stored at ptr3 after reallocation (realloc):\n");
    for (int i = 0; i < 5; i++) {
        printf("%d ", ptr3[i]);
    }
    printf("\n");

    // Freeing dynamically allocated memory
    free(ptr3);
    ptr3 = NULL;

    return 0;
}
