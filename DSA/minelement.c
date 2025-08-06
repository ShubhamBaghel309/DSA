#include<stdio.h>
#include<stdlib.h>
int stack[10];
int top = -1;
void push(int x)
{
    if (top>=9)
    {
        printf("Overflow\n");
    }
    else
    {
        top++;
        stack[top] = x;
    }
}


int pop()
{
    if(top<0)
    {
        return 0;
    }
    else
    {
        top--;
        return stack[top+1];
    }
}
int main()
{
    int arr[10];
    int i,n,temp,min;
    printf("Enter number of elements to be compared(less than 10 nos) : ");
    scanf("%d", &n);
    printf("Enter Numbers in Stack : \n");
    for(i=0;i<n;i++)
    {
        printf("Enter number : ");
        scanf("%d", &temp);
        push(temp);
    }
    min = pop();
    int x;
    for(i=0;i<n-1;i++)
    {
        x=pop();
        if(x<min)
        {
            min = x;
        }
    }
    printf("Minimum Element: %d", min);
    return 0;
    
}