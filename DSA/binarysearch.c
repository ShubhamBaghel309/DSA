#include <stdio.h>

// Binary search
int binarySearch(int arr[], int size, int element)
{
    int low, mid, high;
    low = 0;
    high = size - 1;

    // Start searching
    while (low <= high)
    {
        mid = (low + high) / 2;
        if (arr[mid] == element)
            return mid;

        if (arr[mid] < element)
            low = mid + 1;
        else
            high = mid - 1;
    }

    // Searching ends; element not found
    return -1;
}

int main()
{
    int element;
    printf("Enter the element you want to search: ");
    scanf("%d", &element);

    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int size = sizeof(arr) / sizeof(int);
    int searchIndex = binarySearch(arr, size, element);

    if (searchIndex != -1)
        printf("The element %d was found at index %d\n", element, searchIndex);
    else
        printf("Element %d not found in the array.\n", element);

    return 0;
}
