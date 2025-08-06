#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX 100
char postfix[MAX];
char infix[MAX];
char stack[MAX];

void postfixEval(char infix[], char postfix[])
{
    int i = 0, j = 0, k = 0;
    char symbol;
    for (i = 0, j = 0; i < strlen(postfix); i++)
    {
        symbol = postfix[i];
        if ( (symbol >= '0' && symbol <= '9'))
        {
            push(postfix[i]-'0');}
        if (postfix[i] == '+' || postfix[i] == '-' || postfix[i] == '*' || postfix[i] == '/' || postfix[i] == '^') {
      int a = pop();
      int b = pop();
      switch (postfix[i]){
        case '+': push(b + a); break;
        case '-':push(b-a); break;
        case '*':push (b*a);break;
        case '/':push(b/a);break;
      }
    }
}
}
int main()
{
    char exp[100];
    printf("Enter the expression: ");
    fgets(postfix, sizeof(postfix), stdin);
}