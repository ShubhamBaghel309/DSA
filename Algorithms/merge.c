FUNCTION heapify(arr, n, i):
    largest = i
    left = 2 * i + 1
    right = 2 * i + 2

    IF left < n AND arr[left] > arr[largest] THEN
        largest = left
    IF right < n AND arr[right] > arr[largest] THEN
        largest = right
    IF largest != i THEN
        SWAP arr[i] WITH arr[largest]
        CALL heapify(arr, n, largest)

FUNCTION heapSort(arr, n):
    FOR i FROM n / 2 - 1 DOWN TO 0:
        CALL heapify(arr, n, i)
    FOR i FROM n - 1 DOWN TO 1:
        SWAP arr[0] WITH arr[i]
        CALL heapify(arr, i, 0)
// build max heap the swap the root to the end lead element
// and then move to previous element(because the heap sort 
// and heapify happens and starts from lsst non leaf element
// till the root element ) and then repeat the same process