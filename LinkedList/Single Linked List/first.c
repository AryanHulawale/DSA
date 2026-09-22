#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *link;
};

int main()
{

    struct node *head = malloc(sizeof(struct node));
    head->data = 15;
    head->link = NULL;
    
    struct node *current = malloc(sizeof(struct node));
    current->data = 25;
    current->link = NULL;
    head->link = current;
    
    
    current = malloc(sizeof(struct node));
    current->data = 35;
    current->link = NULL;
    head->link->link = current;
    
    
    current = malloc(sizeof(struct node));
    current->data = 45;
    current->link = NULL;
    head->link->link->link = current;

    return 0;
}