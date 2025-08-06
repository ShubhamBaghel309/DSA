FUNCTION bubbleSort(array, n):
    FOR i FROM 0 TO n - 1:
        // Last i elements are already sorted
        FOR j FROM 0 TO n - 1 - i:
            IF array[j] > array[j + 1]:
                // Swap the elements
                temp = array[j]
                array[j] = array[j + 1]
                array[j + 1] = temp
END FUNCTION