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

struct node *delete_first(struct node *head)
{

    head = head->next;
    free(head->prev);
    head->prev = NULL;

    return head;
}

void delete_pos(struct node *head, int pos)
{
    struct node *ptr;
    ptr = head;

    while (pos > 1)
    {
        ptr = ptr->next;
        pos--;
    }

    ptr->prev->next = ptr->next;
    ptr->next->prev = ptr->prev;
    free(ptr);
    ptr = NULL;
}

int main()
{

    struct node *head = NULL;

    head = createNode(head);

    display(head);

    int pos;
    printf("Enter the Position: ");
    scanf("%d", &pos);

    if (pos == 1)
    {
        head = delete_first(head);
    }
    else
    {
        delete_pos(head, pos);
    }

    display(head);

    return 0;
}