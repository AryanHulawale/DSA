#include <stdio.h>
#include <stdlib.h>

struct node
{
    struct node *prev;
    int data;
    struct node *next;
};

struct node *addNode(struct node *head, int data)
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

struct node *createNode(struct node *head)
{

    int n;
    printf("ENter the nUmber of nodes : ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        int data;
        printf("Enter the data: ");
        scanf("%d", &data);

        if (head == NULL)
        {
            head = addNode(head, data);
        }
        else
        {
            insert_at_end(head, data);
        }
    }

    return head;
}

void display(struct node *head)
{
    struct node *ptr = head;
    while (ptr != NULL)
    {
        printf("%d ", ptr->data);
        ptr = ptr->next;
    }
    printf("\n");
}

void *delete_end(struct node *head)
{
    struct node *ptr, *temp;
    ptr = head;
    while (ptr->next != NULL)
    {
        ptr = ptr->next;
    }

    temp = ptr->prev;
    temp->next = NULL;
    free(ptr);
    ptr = NULL;
}

int main()
{

    struct node *head = NULL;

    head = createNode(head);

    display(head);
    delete_end(head);
    display(head);

    return 0;
}