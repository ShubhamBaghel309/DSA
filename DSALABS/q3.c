// some part of the sorted array is in ascending array and some in descending order , Task is to find the peak element =max value

// some part of the sorted array is in ascending array and some in descending order , Task is to find the peak element =max value

#include <stdio.h>
#include<time.h>
int binarySearch(int arr[], int l, int r, int target)
{
    clock_t start = clock();
    if (r >= l)
    {
        int mid = l + (r - l) / 2;

        if (arr[mid] == target)
            return mid;

        if (arr[mid] < target)
            return binarySearch(arr, mid + 1, r, target);

        return binarySearch(arr, l, mid - 1, target);
    }
    clock_t end = clock();

    return -1;
}

int main()
{
    int arr[] = {2, 3, 4, 10, 40,100,50};
    int size = sizeof(arr) / sizeof(arr[0]);
    int target = 10;
    int result = binarySearch(arr, 0, size - 1, target);
    if (result != -1)
        printf("Element is present at index %d\n", result);
    else
        printf("Element is not present in array\n");
    return 0;
}