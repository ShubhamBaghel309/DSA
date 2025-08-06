// you are given an array and now you have to find the min and maz in that array

#include<stdio.h>
#include<time.h>
void findMinMax(int arr[], int n);

void findMinMax(int arr[], int n){
    int min = arr[0];
    int max = arr[0];
    int max1=arr[n-1];
    int min1=arr[n-1];
    mid=(n)/2
    clock_t start = clock(); // Start timing
    for(int i=n-2;i>=mid;i--){
        if (arr[i] < min1)
            min = arr[i];
        else if (arr[i] > max1)
            max = arr[i];
    }
    for (int i = 1; i < mid; i++){
        if (arr[i] < min)
            min = arr[i];
        else if (arr[i] > max)
            max = arr[i];

    }
    if (max1>max)
        max=max1
    if (min1<min) {
        min=min1
    }
        

    clock_t end = clock(); // End timing
    printf("Minimum = %d\n", min);
    printf("Maximum = %d\n", max);
    double time_taken = ((double) (end - start)) / CLOCKS_PER_SEC; // Calculate time taken
    printf("Time taken: %f seconds\n", time_taken);
}

int main(){
    int arr[]={1,4,6,8,9,65,74,89,34,900,876,5467,345};
    int n = sizeof(arr) / sizeof(arr[0]);
    findMinMax(arr,n);
    return 0;
}



