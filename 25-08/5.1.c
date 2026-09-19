#include <stdio.h>
#include <stdlib.h>

struct node {
    struct node *prv;
    int data;
    struct node *next;
};

void create(int n, struct node **h)
{
int i = 0;
struct node *last = malloc(sizeof(struct node));

while(i < n)
{

struct node *p = malloc(sizeof(struct node));
scanf("%d", &p->data);
p->prv = NULL;
p->next = NULL;

if(*h == NULL) {
*h = p;
last = p;
} else {
p->prv = last;
last->next = p;
last = last->next;
}
i++;
}

}


void display(struct node *h)
{

if(h == NULL) {
printf("Enpty list");
}
while(h != NULL)
{
printf("%d \n", h->data);
h = h->next;
}
}


void insert(int a, int pos, struct node **h)
{
struct node *p = malloc(sizeof(struct node));
struct node *last = *h;
p->prv = NULL;
p->data = a;
p->next = NULL;

if(*h == NULL)
{
*h = p;
} else {
int i = 0;
while(i < (pos-1))
{
last = last->next;
i++;
}
p->next = last->next;
p->prv = last;
if(p->next != NULL)
{
p->next->prv = p;
}
last->next = p;
}
}

int main()
{

struct node *head = NULL;
int n, a, pos;
printf("Enter no. of nodes: ");
scanf("%d", &n);
create(n, &head);

printf("Enter element and position to insert:\n");
scanf("%d %d", &a, &pos);
insert(a, pos, &head);

printf("Elements display: \n");
display(head);
return 0;
}
