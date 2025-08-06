#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

#define MAX 100

char stack[MAX];
char infix[MAX];
char postfix[MAX];
int top = -1, next;

void inToPost(char infix[], char postfix[]);
int precedence(char symbol);
int isEmpty();
void print();
void push(char symbol);
int postEval(char postfix[]);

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
  int result;
  printf("Enter the infix expression: ");
  fgets(infix, sizeof(infix), stdin);
  inToPost(infix, postfix);
  result = postEval(postfix);
  printf("Result after evaluation is: %d\n", result);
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
        while (!isEmpty() && precedence(stack[top]) >= precedence(symbol)) {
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

void print() {
  for (int i = 0; i < strlen(postfix); i++) {
    printf("%c", postfix[i]);
  }
  printf("\n");
}

int postEval(char postfix[]) {
  for (int i = 0; i < strlen(postfix); i++) {
    if (postfix[i] >= '0' && postfix[i] <= '9') {
      push(postfix[i] - '0');
    }
    if (postfix[i] == '+' || postfix[i] == '-' || postfix[i] == '*' || postfix[i] == '/' || postfix[i] == '^') {
      int a = pop();
      int b = pop();
      switch (postfix[i]) {
        case '+':
          push(b + a);
          break;
        case '-':
          push(b - a);
          break;
        case '*':
          push(b * a);
          break;
        case '/':
          push(b / a);
          break;
        case '^':
          push(pow(b, a));
          break;
      }
    }
  }
  return pop();
}