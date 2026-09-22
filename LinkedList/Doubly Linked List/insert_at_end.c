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

void insert_at_end(struct node *head, int data)
{

    if (head == NULL)
    {
        printf("Linked list empty");
        return;
    }

    struct node *temp = malloc(sizeof(struct node));
    temp->prev = NULL;
    temp->data = data;
    temp->next = NULL;

    struct node *ptr = head;
    while (ptr->next != NULL)
    {
        ptr = ptr->next;
    }

    ptr->next = temp;
    temp->prev = ptr;
}

int main()
{

    struct node *head, *ptr;

    head = add_Node(head, 45);

    insert_at_end(head, 7);
    insert_at_end(head, 18);
    insert_at_end(head, 17);

    ptr = head;
    while (ptr != NULL)
    {
        printf("%d ", ptr->data);
        ptr = ptr->next;
    }

    return 0;
}