FUNCTION quicksort(A, lb, ub):
    IF lb < ub THEN
        loc = partition(A, lb, ub)  // Partition the array and get the partition index
        quicksort(A, lb, loc - 1)   // Recursively sort the left partition
        quicksort(A, loc + 1, ub)    // Recursively sort the right partition
    END IF
END FUNCTION

FUNCTION partition(A, lb, ub):
    pivot = A[lb]  // Choose the pivot element (first element)
    start = lb     // Initialize the start index
    end = ub       // Initialize the end index

    WHILE start < end DO
        WHILE A[start] <= pivot DO
            start = start + 1  // Move start index to the right
            IF start == ub THEN
                BREAK
            END IF
        END WHILE

        WHILE A[end] > pivot DO
            end = end - 1  // Move end index to the left
            IF end == lb THEN
                BREAK
            END IF
        END WHILE

        IF start < end THEN
            // Swap elements at start and end index
            temp = A[start]
            A[start] = A[end]
            A[end] = temp
        END IF
    END WHILE

    // Swap pivot element with the element at the end index
    temp2 = A[end]
    A[end] = A[lb]
    A[lb] = temp2

    RETURN end  // Return the partition index
END FUNCTION



Quicksort Function:
The quicksort function takes an array A, a lower bound lb, and an upper bound ub.
It checks if the lower bound is less than the upper bound. If true, it calls the partition function to partition the array and get the index of the pivot.
It then recursively calls itself to sort the left and right partitions.
Partition Function:
The partition function takes the same array and bounds.
It selects the first element as the pivot.
It initializes two indices: start (beginning of the array) and end (end of the array).
It uses two while loops to move the start index to the right until it finds an element greater than the pivot and the end index to the left until it finds an element less than or equal to the pivot.
If the start index is still less than the end index, it swaps the elements at these indices.
Finally, it swaps the pivot with the element at the end index and returns the end index, which is the new position of the pivot.