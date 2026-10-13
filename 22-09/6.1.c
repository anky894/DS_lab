#include <stdio.h>

#define max 5

typedef struct {
  int data[max];
  int top;
} stack;

void init( stack *s);
int push(stack *s, int v);
int pop(stack *s, int *k);
void display(stack s);
void isef(stack s);

int main()
{
int a, b, i = 2, *k;
stack s1;
init( &s1);

printf("1. push\n");
printf("2. pop\n");
printf("3. isempty or isfull\n");

while(i > 0)
{
printf("Choose option:\n");
scanf("%d", &a);

switch(a)
{
case 1:
printf("Enter element to push: ");
scanf("%d", &b);
int k = push(&s1, b);
printf("Stack display:\n");
display(s1);
break;

case 2:
int t = pop(&s1, &k);
printf("popped element: %d\n", k);
printf("Stack display:\n");
display(s1);
break;

case 3:
isef(s1);
break;

default:
printf("Invalid input!\n");
break;
}
}
}

void init( stack *s)
{
s -> top = -1;
}

int push(stack *s, int v)
{
if(s->top == max-1)
{
printf("Stack full! \n");
return 1;
}
s->data[s->top + 1] = v;
s->top++;
return 0;
}


int pop(stack *s, int *k)
{
if(s->top == -1)
{
printf("Stack empty! \n");
return 1;
}
*k = s->data[s->top];
s->top--;
}


void display(stack s)
{
int i;
for(i = 0; i <= s.top; i++)
{
printf("%d\n", s.data[i]);
}
}

void isef(stack s)
{
if(s.top == -1)
{
printf("Empty!\n");
} else if(s.top == max-1)
{
printf("Stack FULL!\n");
}
}
