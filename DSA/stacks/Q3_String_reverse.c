#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_SIZE 100

// Global variables
int top = -1;
char stack[MAX_SIZE];

// Function to push a character onto the stack
void push(char x) {
    if (top == MAX_SIZE - 1) {
        printf("Stack overflow\n");
    } else {
        top++;
        stack[top] = x;
    }
}

// Function to pop a character from the stack
char pop() {
    char item;
    if (top == -1) {
        printf("Stack underflow\n");
        return -1; // Return -1 indicating underflow
    } else {
        item = stack[top];
        top--;
        return item;
    }
}

int main() {
    int n;

    printf("Enter the size of the string: ");
    scanf("%d", &n);

    char str[n];
    printf("Enter the string: ");
    scanf("%s", str);

    // Push each character of the string onto the stack
    for (int i = 0; i < n; i++) {
        push(str[i]);
    }

    printf("Reversed string: ");
    // Pop each character from the stack to reverse the string
    while (top != -1) {
        printf("%c", pop());
    }
    printf("\n");

    return 0;
}
