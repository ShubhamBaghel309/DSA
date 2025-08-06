#include <stdio.h>
#include <stdlib.h>

struct stack {
  int size;
  int top;
  int *arr;
};

void push(struct stack *ptr, int val);
void pop(struct stack *ptr);
int isFullstack(struct stack *ptr);
int isEmptystack(struct stack *ptr);

int main() {
  struct stack *s = (struct stack *)malloc(sizeof(struct stack));
  int n, val;
  printf("Enter the size of the stack: ");
  scanf("%d", &n);
  s->size = n;
  s->top = -1;
  s->arr = (int *)malloc(s->size * sizeof(int));

  printf("Stack has been created successfully \n");

  printf("Before pushing, full: %d \n", isFullstack(s));
  printf("Before pushing, empty: %d \n", isEmptystack(s));

  printf("Enter the element you want to push: ");
  scanf("%d", &val);
  push(s, val);

  printf("After pushing, full: %d \n", isFullstack(s));
  printf("After pushing, empty: %d \n", isEmptystack(s));

  // 0 and 1 represents false and true
  // now to push a element
  return 0;
}

int isFullstack(struct stack *ptr) {
  if (ptr->top == ptr->size - 1) {
    return 1;
  } else {
    return 0;
  }
}

int isEmptystack(struct stack *ptr) {
  if (ptr->top == -1) {
    return 1;
  } else {
    return 0;
  }
}

void push(struct stack *ptr, int val) {
  if (isFullstack(ptr)) {
    printf("Stack overflow\n");
  } else {
    ptr->top++;
    ptr->arr[ptr->top] = val;
    printf("Element has been pushed successfully\n");
    printf("The element is %d\n", val);
  }
}
