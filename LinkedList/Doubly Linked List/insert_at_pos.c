#include <stdio.h>
#include <stdlib.h>

struct node
{
    struct node *prev;
    int data;
    struct node *next;
};

struct node *add_Node(struct node *head, int data)
{
    struct node *temp = malloc(sizeof(struct node));
    temp->prev = NULL;
    temp->data = data;
    temp->next = NULL;

    head = temp;
    return head;
}

struct node *add_at_beg(struct node *head, int data)
{
    struct node *temp = malloc(sizeof(struct node));
    temp->prev = NULL;
    temp->data = data;
    temp->next = NULL;

    if (head == NULL)
    {
        head = temp;
    }
    else
    {
        temp->next = head;
        head->prev = temp;
        head = temp;
        return head;
    }
}

void insert_at_end(struct node *head, int data)
{
    struct node *temp = malloc(sizeof(struct node));
    temp->prev = NULL;
    temp->data = data;
    temp->next = NULL;

    struct node *ptr;
    ptr = head;
    while (ptr->next != NULL)
    {
        ptr = ptr->next;
    }
    ptr->next = temp;
    temp->prev = ptr;
}

void insert_at_pos(struct node *head, int data, int pos)
{
    if (head == NULL)
    {
        printf("Linked List Empty");
        return;
    }
    if (pos == 1)
    {
        add_at_beg(head, data);
    }
    else
    {
        struct node *temp = malloc(sizeof(struct node));
        temp->prev = NULL;
        temp->data = data;
        temp->next = NULL;

        struct node *ptr, *nextPtr;
        ptr = head;
        while (pos != 1)
        {
            ptr = ptr->next;
            pos--;
        }
        nextPtr = ptr->next;

        ptr->next = temp;
        nextPtr->prev = temp;
        temp->prev = ptr;
        temp->next = nextPtr;
    }
}

void display(struct node *head)
{
    struct node *ptr;
    ptr = head;
    while (ptr != NULL)
    {
        printf("%d ", ptr->data);
        ptr = ptr->next;
    }
    printf("\n");
}

int main()
{

    struct node *head;
    head = add_Node(head, 50);
    insert_at_end(head, 52);
    insert_at_end(head, 25);
    insert_at_end(head, 96);
    insert_at_end(head, 42);

    display(head);
    int pos = 3;
    insert_at_pos(head, 99, pos);

    display(head);

    return 0;
}