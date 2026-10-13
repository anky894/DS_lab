#include <stdio.h>

struct node {
   int data;
   struct node *next;
}

typedef struct {
   struct node *top;
} stack;

int main()
{

stack s1;
init(&s1);
int k = push(&s1, v);
}


void init(stack *s)
{
s->top = NULL;
}

int push(stack *s, int v)
{

struct node *ptr = malloc(sizeof(struct node));
ptr->data = v;
ptr->next = NULL;

if(s->top == NULL)
{
s->top = ptr;
}

