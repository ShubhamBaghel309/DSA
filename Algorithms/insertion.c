FUNCTION insertionSort(array):
    FOR i FROM 1 TO length of array - 1:
        currentCard = array[i]  // Take the current card
        j = i - 1  // Start comparing with the cards before it
        
        // Move the bigger cards to the right
        WHILE j >= 0 AND array[j] > currentCard:
            array[j + 1] = array[j]  // Shift the bigger card to the right
            j = j - 1  // Move to the next card
        
        array[j + 1] = currentCard  // Place the current card in the right spot
END FUNCTION