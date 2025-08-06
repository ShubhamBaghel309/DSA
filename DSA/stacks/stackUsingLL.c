#include <stdio.h>

struct node
{
    int data;
    struct node *next;
};

int isEmpty(struct node *top)
{
    if (top == NULL)
        return 1;
    else
        return 0;
}

void isFull(struct node *top)
{
    struct node *p = (struct node *)malloc(sizeof(struct node)) if (p == NULL)
    {
        return 1;
    }
    else return 0;
};

struct node *push(struct node *top, int x)
{
    if (isFull)
    {
        printf("Stack Overflow");
    }
    else
    {
        struct node *p = (struct node *)malloc(sizeof(struct node));
        p->data = x;
        p->next = top;
        top = n;
        return top;
    }
};

int pop()
{
    if (isEmpty(top))
    {
        printf("Stack Underflow");
    }
    else
    {
        struct node *p = top;
        top = top->next;
        int x = p->data;
        free(p);
        return x;
    }
}

int main()
{
    return 0;
}