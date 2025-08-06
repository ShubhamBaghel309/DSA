// you are given an array and now you have to find the min and maz in that array
// #####################1
#include<stdio.h>
#include<time.h>
void findMinMax(int arr[], int n);

void findMinMax(int arr[], int n){
    int min = arr[0];
    int max = arr[0];
    
    clock_t start = clock(); // Start timing
    for (int i = 1; i < n; i++){
        if (arr[i] < min)
            min = arr[i];
        else if (arr[i] > max)
            max = arr[i];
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

// // #######################2
// #include <stdio.h>
// #include <time.h>

// void findMinMax(int arr[], int n) {
//     int min, max;
//     int i;

//     clock_t start = clock(); 


//     if (n % 2 == 0) {
//         if (arr[0] > arr[1]) {
//             max = arr[0];
//             min = arr[1];
//         } else {
//             max = arr[1];
//             min = arr[0];
//         }
//         i = 2; 
//     } else {
//         min = arr[0];
//         max = arr[0];
//         i = 1; 
//     }

//     // Compare elements in pairs
//     while (i < n - 1) {
//         if (arr[i] < arr[i + 1]) {
//             if (arr[i] < min) {
//                 min = arr[i];
//             }
//             if (arr[i + 1] > max) {
//                 max = arr[i + 1];
//             }
//         } else {
//             if (arr[i + 1] < min) {
//                 min = arr[i + 1];
//             }
//             if (arr[i] > max) {
//                 max = arr[i];
//             }
//         }
//         i += 2; // Move to the next pair
//     }

//     clock_t end = clock(); // End timing

//     printf("Minimum = %d\n", min);
//     printf("Maximum = %d\n", max);
//     double time_taken = ((double)(end - start)) / CLOCKS_PER_SEC; 
//     printf("Time taken: %f seconds\n", time_taken);
// }

// int main() {
//     int arr[] = {1, 4, 6, 8, 9, 65, 74, 89, 34, 900, 876, 5467, 345};
//     int n = sizeof(arr) / sizeof(arr[0]);
//     findMinMax(arr, n);
//     return 0;
// }
