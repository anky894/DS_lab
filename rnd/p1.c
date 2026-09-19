#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *h = NULL;
struct node *t = NULL;

void display(struct node *head);
void insert(int a, int pos, struct node **hd);

void main()
{

int n, i = 0;
printf("Enter no. of nodes: ");
scanf("%d", &n);

printf("Enter data one by one: \n");

while(i < n)
{
struct node *p = malloc(sizeof(struct node));

scanf("%d", &p->data);
p->next = NULL;

if(h == NULL)
{
h = t = p;
} else {
t->next = p;
t = p;
}
i++;
}

printf("Elements of list:\n");
display(h);

int a,pos;
printf("Enter element and position to insert: ");
scanf("%d%d", &a, &pos);
insert(a, pos, &h);

printf("Updated list:\n");
display(h);
}

void display(struct node *head)
{
while(head != NULL)
{
printf("%d\n", head->data);
head = head->next;
}
}

void insert(int a, int pos, struct node **hd)
{
struct node *p = malloc(sizeof(struct node));
struct node *prv = *hd;
p->data = a;
p->next = NULL;

if(pos == 0)
{
p->next = (*hd)->next;
*hd = p;
} else {

int i = 1;
while(i < pos)
{
prv = prv->next;
i++;
}
p->next = prv->next;
prv->next = p;
}

}
