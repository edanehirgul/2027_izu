#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

// Create a new Node

struct Node *createNewNode(int data)
{
    struct Node *newNode = malloc(sizeof(struct Node));

    newNode->data = data;

    newNode->next = NULL;

    return newNode;
}

// ADD NODE AT THE END

void append(struct Node **head, int data)
{

    struct Node *newNode = createNewNode(data);

    if (*head == NULL)
    {
        *head = newNode;
        return;
    }

    // Traverse de her zaman CURRENT =>eldeki datayı kaybetme
    // ayrıca head de var => başlangıcı bilmen lzm
    struct Node *current = *head;
    while (current->next != NULL)
    {
        current = current->next;
    } // Artık son bağdayız

    current->next = newNode; // newNode da data var
}

// INSERT AT ANY POSITION

void insertAtPosition(struct Node **head, int data, int position)
{
    struct Node *newNode = createNewNode(data);

    if (position == 0) // başa bağla -içeri ile ilgilenmiyorum
    {
        newNode->next = *head;
        *head = newNode;
        return;
    }
    // Simdi dolasmaca

    struct Node *current = *head;

    for (int i = 0; i < position; i++)
    {
        current = current->next;
    }
    // artık istenen position'dayız
    // ya da position yok

    if (current == NULL)
    {
        printf("İnvalid position!");
    }

    // Insert et artık + istenen yerdeyiz

    newNode->next = current->next;
    current->next = newNode;
}

void printList(struct Node *head)
{
    struct Node *current = head;
    while (current != NULL)
    {
        printf("%d ->", current->data);
        current = current->next;
    }
    printf(" NULL\n");
}

void freeList(struct Node *head)
{
    struct Node *current = head;
    while (current != NULL)
    {
        struct Node *temp = current;
        current = current->next;
        free(temp);
    }
}

void removeTail(struct Node **head)
{
    struct Node *current = *head;

    if (current == NULL)
    {
        return;
    }
    if (current->next == NULL)
    {
        free(current);
        *head = NULL;
        return;
    }
    while (current->next->next != NULL)
    {
        current = current->next;
    }
    free(current->next);
    current->next = NULL;
}

int main()
{
    struct Node *head = NULL;
    append(&head, 10);
    append(&head, 20);
    append(&head, 30);

    removeTail(&head);
    printList(head);

    freeList(head);
    return 0;
}
