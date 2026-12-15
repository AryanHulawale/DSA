#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *link;
};

struct node *insert(struct node *head, int data, int pos)
{
    struct node *temp = malloc(sizeof(struct node));
    temp->data = data;
    temp->link = NULL;

    if (pos < 1)
    {
        printf("Invalid Pos");
        return head;
    }
    if (pos == 1)
    {

        temp->link = head;
        head = temp;
        return head;
    }
    else
    {
        struct node *ptr = head;
        int count = 1;
        while (ptr->link != NULL && pos - 1 > count)
        {
            ptr = ptr->link;
            count++;
        }
        if (ptr == NULL) // FIX 3: Check empty list
        {
            printf("Invalid Pos");
            free(temp);
            return head;
        }
        temp->link = ptr->link;
        ptr->link = temp;

        return head;
    }
}
struct node *delete(struct node *head, int pos)
{
    if (pos < 1)
    {
        printf("Invalid Pos");
        return head;
    }
    if (head == NULL) // MISTAKE: You must check empty list first
    {
        printf("List is empty");
        return head;
    }
    if (pos == 1)
    {

        if (head->link == NULL)
        {
            free(head);
            head = NULL;
        }
        else
        {
            struct node *temp = head; // FIX: Declare temp

            head = head->link;
            free(temp);
        }
        return head;
    }
    else
    {
        struct node *ptr = head;
        struct node *ptr2 = head;
        int count = 1;
        while (ptr->link != NULL && count < pos - 1)
        {
            ptr2 = ptr;
            ptr = ptr->link;
            count++;
        }
        if (ptr == NULL) // FIX 3: Check empty list
        {
            printf("Invalid Pos");
        }
        ptr2->link = ptr->link;
        free(ptr);
    }
    return head;
}

void display(struct node *head)
{
    struct node *ptr = head;
    while (ptr != NULL)
    {
        printf("%d ", ptr->data);
        ptr = ptr->link;
    }
    printf("\n");
}

int main()
{

    struct node *head = malloc(sizeof(struct node));
    head->data = 10;
    head->link = NULL;

    struct node *temp = malloc(sizeof(struct node));
    temp->data = 20;
    temp->link = NULL;
    head->link = temp;

    struct node *temp2 = malloc(sizeof(struct node));
    temp2->data = 30;
    temp2->link = NULL;
    temp->link = temp2;

    struct node *temp3 = malloc(sizeof(struct node));
    temp3->data = 40;
    temp3->link = NULL;
    temp2->link = temp3;

    struct node *temp4 = malloc(sizeof(struct node));
    temp4->data = 50;
    temp4->link = NULL;
    temp3->link = temp4;

    display(head);

    return 0;
}