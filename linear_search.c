//linear search
#include <stdio.h>
int linearsearch(int arr[], int size, int element) {
  for (int i = 0; i < size; i++) {
    if (arr[i] == element) {
      return i;
    }
  }
  return -1;
}

  int main() 
  {
    int element;
    printf("enter the element you want to search\n");
    scanf("%d",&element);
    int arr[]={1,2,3,4,5,6,7,8,9,10};
    int size=sizeof(arr)/sizeof(int);
    int searchIndex = linearsearch(arr,size,element);
    printf("the element %d was found at index %d\n",element,searchIndex);
    
    return 0; 
  }

// binary search
int binarySearch(int arr[], int size, int element) {
 

int low, mid, high;
  low=0;
  high=size-1;
  //start searching
while (low<=high){
     {
    mid = (low + high) / 2;
      if (arr[mid] == element) return mid;
  }
  if (arr[mid] < element) {
    low = mid +1; // because mid wala element toh hmara actual element nahi h jisko
             // hum find kar rhe h to hum log uske next element ko low bnadenge
  } else {
    high = mid - 1;
  }
}

//searching ends;
return -1; 
}

int main(){
  int element;
  printf("enter the element you want to search\n");
  scanf("%d",&element);
  int arr[]={1,2,3,4,5,6,7,8,9,10};
  int size=sizeof(arr)/sizeof(int);
  int searchIndex = binarySearch(arr,size,element);
  printf("the element %d was found at index %d\n",element,searchIndex);

  return 0; 
}