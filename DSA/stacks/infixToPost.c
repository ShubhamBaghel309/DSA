#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX 100
char stack[MAX];
char infix[MAX];
char postfix[MAX];
int top = -1, next;
void inToPost(char infix[], char postfix[]);
int prescedence(char symbol);
int isEmpty();
void print();
void push(char symbol);

void push(char c) {
  if (top == MAX - 1) {
    printf("Stack Overflow\n");
  } else {
    stack[++top] = c;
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

int main() {
  printf("enter the infix expression:");
  fgets(infix, sizeof(infix), stdin);
  inToPost(infix, postfix);
  print();
  return 0;
}

void inToPost(char infix[], char postfix[]) {
  char symbol;
  int i, j;
  for (i = 0, j = 0; i < strlen(infix); i++) {
    symbol = infix[i];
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
      case '+':
      case '-':
      case '*':
      case '/':
      case '^':
        while (!isEmpty() && prescedence(stack[top]) >= prescedence(symbol)) {
          postfix[j] = pop();
          j++;
        }
        push(symbol);
        break;
      default:
        postfix[j] = symbol;
        j++;
    }
  }
  while (!isEmpty()) {
    postfix[j++] = pop();
  }
  postfix[j] = '\0';
}

int isEmpty() {
  return top == -1;
}

int prescedence(char symbol) {
  switch (symbol) {
    // higher value means greater precedence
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

void print() {
  for (int i = 0; i < strlen(postfix); i++) {
    printf("%c", postfix[i]);
  }
  printf("\n");
}
