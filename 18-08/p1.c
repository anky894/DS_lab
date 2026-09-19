#include <stdio.h>
#include <stdlib.h>

struct node {
   int data;
   struct node *next;
};

struct node *h = NULL;
struct node *t = NULL;

void insert(int v, int pos, struct node **h);

int main()
{

int i = 0;
int n;

printf("Enter no. of nodes: ");
scanf("%d", &n);

while(i < n) {
struct node *p = malloc(sizeof(struct node));
printf("Enter data %d: ",i);
scanf("%d", &(p->data));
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

printf("MENU:\n");
printf("1. Insertion\n");
printf("2. Deletion\n");
scanf("%d", &q);
int pos,a;
printf("Enter postion and element to insert: ");
scanf("%d%d", &pos, &a);
insert(a, pos, &h);

printf("Final list: \n");
struct node *ptr = h;

while(ptr != NULL)
{
printf("%d\n", ptr->data);
ptr = ptr->next;
}

return 0;
}

void insert(int v, int pos, struct node **h)
{

struct node *p = malloc(sizeof(struct node));
p->data = v;
p->next = NULL;

if(*h == NULL)
{
*h = p;
} else if(pos == 0) {
p->next = *h;
*h = p;
} else {
struct node *ptr = *h;

int i = 0;
while (i < (pos-1))
{
ptr = ptr->next;
i++;
}

p->next = ptr->next;
ptr->next = p;
}

}

