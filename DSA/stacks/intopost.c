#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 100

char stack[MAX];
char infix[MAX];
char postfix[MAX];
int top = -1, next;

void push(char symbol) {
  if (top == MAX - 1) {
    printf("Stack Overflow\n");
  } else {
    stack[++top] = symbol;
  }
}

char pop() {
  if (top == -1) {
    printf("Stack Underflow\n");
    return -1;
  } else {
    return stack[top--];
  }
}

int isEmpty() {
  return top == -1;
}

int precedence(char symbol) {
  switch (symbol) {
    case '^':
      return 3;
    case '*':
    case '/':
      return 2;
    case '+':
    case '-':
      return 1;
    default:
      return 0;
  }
}

void inToPost(char infix[], char postfix[]) {
  char symbol;
  int i, j;
  for (i = 0, j = 0; i < strlen(infix); i++) {
    symbol = infix[i];
    if ((symbol >= 'a' && symbol <= 'z') || (symbol >= 'A' && symbol <= 'Z') || (symbol >= '0' && symbol <= '9')) {
      postfix[j] = symbol;
      j++;
    } else {
      switch (symbol) {
        case '(':
        
          push(symbol);
          break;
        case ')':
          while ((next = pop()) != '(') {
            postfix[j] = next;
            j++;
          }
          break;
         
          break;
        case '+':
        case '-':
        case '*':
        case '/':
        case '^':
          while (!isEmpty() && precedence(stack[top]) >= precedence(symbol)) {
            postfix[j] = pop();
            j++;
          }
          push(symbol);
          break;
        default:
          break;
      }
    }
  }
  while (!isEmpty()) {
    postfix[j++] = pop();
  }
  postfix[j] = '\0';
}

void print() {
  for (int i = 0; i < strlen(postfix); i++) {
    printf("%c", postfix[i]);
  }
  printf("\n");
}

int main() {
  printf("Enter the infix expression: ");
  fgets(infix, sizeof(infix), stdin);
  inToPost(infix, postfix);
  printf("Postfix expression: ");
  print();
  return 0;
}
