#include <stdio.h>
#include<time.h>
#include<stdlib.h>
void printArray(int array[], int n) {
    int i;
    for (i = 0; i < n; i++) {
        printf("%d ", array[i]);
    }
    printf("\n"); // Corrected the newline character
}


void selectionSort(int array[], int n) {
    int i, j, min_index, temp; // Declare variables for iteration, minimum index, and temporary variable for swapping
    for (i = 0; i < n - 1; i++) { // Iterate over the array (n - 1) times
        min_index = i; // Assume the current index as the minimum index
        for (j = i + 1; j < n; j++) { // Iterate over the unsorted portion of the array
            if (array[j] < array[min_index]) // Check if the current element is smaller than the current minimum
                min_index = j; // Update the minimum index if a smaller element is found
        }
        // Swap the found minimum element with the current element
        temp = array[min_index]; // Store the value of the minimum element in a temporary variable
        array[min_index] = array[i]; // Assign the current element to the position of the minimum element
        array[i] = temp; // Assign the minimum element (stored in the temporary variable) to the current position
    }
}


int main()
{
    int i, n = 10000;    
    int a[n];

    srand(time(NULL));

    for (i = 0; i < n; i++) {
        a[i] = rand() % 1000 + 1;  // Generate random numbers
    }

    clock_t start, end;
    start = clock();
    selectionSort(a, n); 
    end = clock();

    double time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("Time taken: %f seconds\n", time_taken);

    return 0;
}



/*
#include<stdio.h>
#include<stdlib.h>  
#include<time.h>

void insertionsort(int*a,int n)
{
    int i,j,temp;
    for(i=1;i<=n-1;i++)             
    {
        temp=a[i];                   
        j=i-1;                    
        while(j>=0 && a[j]>temp)    
        {
            a[j+1]=a[j];          
            j--;
        }
    a[j+1]=temp;                
    }

}
void printarray(int*a,int n)
{
    for(int i=0;i<n;i++)
    printf("%d ",a[i]);
    printf("\n");
}
int main()
{
    int i,n=1000;    //change
    int a[n];

    srand(time(NULL));

    for (i = 0; i < n; i++) {
        A[i] = rand() % 1000 + 1;  //gen random nos
    }

    printf("Enter no of elements in array:");  //n
    scanf("%d",&n);
    printf("enter elements:\n");                //input ele
    for(i=0;i<n;i++)
    scanf("%d",&a[i]);
    printf("unsorted array:");                 //print unsorted
    printarray(a,n);
    insertionsort(a,n);                        //func call
    printf("sorted array:");                   //print sorted
    printarray(a,n);
    return 0;
}

*/