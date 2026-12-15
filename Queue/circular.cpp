#include <stdio.h>
#include <stdlib.h>
#define MAX 100

int queue[MAX];
int front = -1;
int rear = -1;

bool isEmpty()
{
    if (front == -1)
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
    if ((rear + 1) % MAX == front)
    {
        return true;
    }
    else
    {
        return false;
    }
}

void enqueue(int data)
{
    if (isFull())
    {
        printf("Full");
        printf("\n");
        return;
    }
    if (front == -1)
    {
        front = 0;
    }
    rear = (rear + 1) % MAX;
    queue[rear] = data;
}
int dequeue()
{
    if (isEmpty())
    {
        printf("Empty\n");
        exit(1);
    }

    int value = queue[front];

    if (front == rear)
    {
        front = -1;
        rear = -1;
    }
    else
    {
        front = (front + 1) % MAX;
    }

    return value;
}

void display()
{

    if (isEmpty())
    {
        printf("Queue is Empty\n");
        return;
    }
    int i = front;

    while (1)
    {
        printf("%d ", queue[i]);

        if (i == rear)
            break;

        i = (i + 1) % MAX;
    }
    printf("\n");
}

int main()
{

    int data;
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);
    enqueue(60);
    display();

    data = dequeue();
    display();
    data = dequeue();
    display();
    data = dequeue();
    display();

    return 0;
}