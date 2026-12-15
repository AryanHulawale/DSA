#include <stdio.h>
#include <stdlib.h>
#define max 100
int stack[max];
int top = -1;

bool isEmpty()
{
    if (top == -1)
    {
        return true;
    }
    else
    {
        return false;
    }
}

bool isFull()
{
    if (top == max - 1)
    {
        return true;
    }
    else
    {
        return false;
    }
}

void push(int data)
{
    if (isFull())
    {
        return;
    }
    top++;
    stack[top] = data;
}
int pop()
{
    if (isEmpty())
    {
        printf("Stack empty cannot pop");
            exit(1);
    }
    int value = stack[top];
    top--;

    return value;
}

void display()
{
    for (int i = 0; i <= top; i++)
    {
        printf("%d ", stack[i]);
    }
    printf("\n");
}

int main()
{
    int data;

    push(10);
    push(20);
    push(30);
    push(40);
    push(50);
    push(60);
    display();

    data = pop();
    display();
    printf("%d\n", data);
    data = pop();
    display();
    printf("%d", data);

    return 0;
}