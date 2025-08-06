// Let’s say you have these toys (numbers): 6, 4, 2, 57, 4, 6, 3, 5, 3, 5, 7.
// Step 1: Look at all the toys. The smallest is 2. Swap 2 with 6 (the first toy).
// Now the line is: 2, 4, 6, 57, 4, 6, 3, 5, 3, 5, 7.
// Step 2: Look at the remaining toys. The smallest is 3. Swap 3 with 4 (the second toy).
// Now the line is: 2, 3, 6, 57, 4, 6, 4, 5, 3, 5, 7.
// Step 3: Look at the remaining toys. The smallest is 3 again. Swap it with 6 (the third toy).
// Now the line is: 2, 3, 3, 57, 4, 6, 4, 5, 6, 5, 7.
// Continue until all toys are sorted: 2, 3, 3, 4, 4, 5, 5, 6, 6, 7, 57


FUNCTION selectionSort(array, n):
    FOR i FROM 0 TO n - 1:
        min_index = i  // Assume the first element is the smallest
        FOR j FROM i + 1 TO n:
            IF array[j] < array[min_index]:
                min_index = j  // Update min_index if a smaller element is found
        // Swap the found minimum element with the current element
        temp = array[min_index]
        array[min_index] = array[i]
        array[i] = temp
END FUNCTION


// 1.Loop Through the Array: We start from the first element and go through each element in the array.
// 2. Find the Smallest Element: For each position, we look for the smallest element in the remaining unsorted part of the array.
// 3.Swap: Once we find the smallest element, we swap it with the current element at position i.
// 4. Repeat: We repeat this process until the entire array is sorted.