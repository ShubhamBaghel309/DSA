#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX 100

int top = -1;
char stack[MAX];

void push(char c) {
    if (top == MAX - 1) {
        printf("Stack overflow\n");
    } else {
        top++;
        stack[top] = c;
    }
}

int pop() {
    if (top == -1) {
        printf("Stack underflow\n");
        return -1; // Indicate failure
    } else {
        int x = stack[top];
        top--;
        return x;
    }
}

int isEmpty() {
    return (top == -1);
}

int isCheckBalanced(char *c);

int match_char(char c, char s) {
    if (c == '(' && s == ')') return 1;
    else if (c == '[' && s == ']') return 1;
    else if (c == '{' && s == '}') return 1;
    return 0;
}

int isCheckBalanced(char *c) {
    char temp;
    int i;
    for (i = 0; i < strlen(c); i++) {
        if (c[i] == '[' || c[i] == '(' || c[i] == '{') {
            push(c[i]);
        } else if (c[i] == ']' || c[i] == ')' || c[i] == '}') {
            if (isEmpty()) {
                printf("Invalid expression: Right brackets are more than the left brackets\n");
                return 0;
            } else {
                temp = pop();
                if (!match_char(temp, c[i])) {
                    printf("Invalid expression: Right brackets are more than the left brackets\n");
                    return 0;
                }
            }
        }
    }
    if (!isEmpty()) {
        printf("Invalid expression: Left brackets are more than the right brackets\n");
        return 0;
    }
    return 1;
}

int main() {
    char expr[MAX];
    printf("Enter the expression: ");
    fgets(expr, MAX, stdin);
    int balanced = isCheckBalanced(expr);
    if (balanced) {
        printf("Expression is balanced\n");
    } else {
        printf("Expression is not balanced\n");
    }
    return 0;
}
