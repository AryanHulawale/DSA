#include <stdio.h>
#include <stdlib.h>
#define MAX 100

int queue[MAX];
int front = -1;
int rear = -1;

int isEmpty()
{
    if (front == -1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
int isFull()
{
    if (rear == MAX - 1)
    {
        return 1;
    }
    else
    {
        return 0;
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
        front++;
    }
    rear++;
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
        front++;
    }

    return value;
}

void enqueue_front(int data)
{
    if (isFull())
    {
        printf("Full");
        return;
    }
    if (front == 0)
    {
        printf("Front at 0 cant");
        return;
    }
    if (front == -1)
    {
        front = 0;
        rear = 0;
    }
    else
    {

        front--;
    }
    queue[front] = data;
}
int dequeue_rear()
{

    if (isEmpty())
    {
        printf("Empty");
        exit(1);
    }
    int value = queue[rear];
    if (rear == front)
    {
        rear = -1;
        front = -1;
    }
    else
    {
        rear--;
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
    for (int i = front; i <= rear; i++)
    {
        printf("%d ", queue[i]);
    }
    printf("\n");
}

int main()
{
    int data;
    enqueue(10);
    enqueue(20);
    enqueue(30);

    enqueue_front(5);
    display();

    data = dequeue_rear();
    printf("Deleted rear: %d\n", data);
    display();

    data = dequeue();
    printf("Deleted front: %d\n", data);
    display();

    return 0;
}