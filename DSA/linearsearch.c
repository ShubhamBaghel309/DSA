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
    if(searchIndex!=-1){
         printf("the element %d was found at index %d\n",element,searchIndex);
    }
    else
    printf("element %d not found in the array",element);
   
    
    return 0; 
  }





