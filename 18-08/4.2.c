// File: p4_2.c

#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

void create(struct node **head, int n)
{
    struct node *p, *temp;

    for (int i = 0; i < n; i++)
    {
        p = malloc(sizeof(struct node));
        scanf("%d", &p->data);
        p->next = NULL;

        if (*head == NULL)
            *head = p;
        else
        {
            temp = *head;
            while (temp->next != NULL)
                temp = temp->next;
            temp->next = p;
        }
    }
}

void insert(struct node **head, int data, int pos)
{
    struct node *p = malloc(sizeof(struct node));
    p->data = data;

    if (pos == 1)
    {
        p->next = *head;
        *head = p;
        printf("Node inserted\n");
        return;
    }

    struct node *temp = *head;

    for (int i = 1; i < pos - 1 && temp != NULL; i++)
        temp = temp->next;

    if (temp == NULL)
    {
        printf("Invalid position\n");
        free(p);
        return;
    }

    p->next = temp->next;
    temp->next = p;

    printf("Node inserted\n");
}

void delete(struct node **head, int pos)
{
    struct node *temp = *head, *p;

    if (*head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    if (pos == 1)
    {
        *head = temp->next;
        free(temp);
        printf("Node deleted\n");
        return;
    }

    for (int i = 1; i < pos - 1 && temp != NULL; i++)
        temp = temp->next;

    if (temp == NULL || temp->next == NULL)
    {
        printf("Invalid position\n");
        return;
    }

    p = temp->next;
    temp->next = p->next;
    free(p);

    printf("Node deleted\n");
}

void count(struct node *head)
{
    int c = 0;

    while (head != NULL)
    {
        c++;
        head = head->next;
    }

    printf("The total number of nodes: %d\n", c);
}

void traverse(struct node *head)
{
    printf("The list is: ");

    while (head != NULL)
    {
        printf("%d", head->data);

        if (head->next != NULL)
            printf("->");

        head = head->next;
    }

    printf("\n");
}

void search(struct node *head, int key)
{
    int pos = 1;

    while (head != NULL)
    {
        if (head->data == key)
        {
            printf("Element found at node-%d\n", pos);
            return;
        }

        head = head->next;
        pos++;
    }

    printf("Element not found\n");
}

void sort(struct node *head)
{
    struct node *i, *j;
    int temp;

    for (i = head; i != NULL; i = i->next)
    {
        for (j = i->next; j != NULL; j = j->next)
        {
            if (i->data > j->data)
            {
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }

    printf("List sorted in ascending order\n");
}

void reverse(struct node **head)
{
    struct node *prev = NULL;
    struct node *cur = *head;
    struct node *next;

    while (cur != NULL)
    {
        next = cur->next;
        cur->next = prev;
        prev = cur;
        cur = next;
    }

    *head = prev;

    printf("Reverse list: ");
    traverse(*head);
}

int main()
{
    struct node *head = NULL;
    int n, choice, data, pos;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter the elements: ");
    create(&head, n);

    while (1)
    {
        printf("\nMENU:\n");
        printf("1. Insert the node at a position\n");
        printf("2. Delete a node from specific position\n");
        printf("3. Count\n");
        printf("4. Traversal\n");
        printf("5. Search\n");
        printf("6. Sort\n");
        printf("7. Reverse\n");
        printf("8. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter element: ");
                scanf("%d", &data);
                printf("Enter position: ");
                scanf("%d", &pos);
                insert(&head, data, pos);
                break;

            case 2:
                printf("Enter position: ");
                scanf("%d", &pos);
                delete(&head, pos);
                break;

            case 3:
                count(head);
                break;

            case 4:
                traverse(head);
                break;

            case 5:
                printf("Enter element to be searched: ");
                scanf("%d", &data);
                search(head, data);
                break;

            case 6:
                sort(head);
                break;

            case 7:
                reverse(&head);
                break;

            case 8:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}
