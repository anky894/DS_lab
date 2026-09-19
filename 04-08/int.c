#include <stdio.h>

struct interval {
   int a;
   int b;
};

void main()
{

int n,i;

printf("Enter number of intervals: ");
scanf("%d", &n);

struct interval inv[n];

for(i = 0; i<n; i++)
{

printf("Interval %d \n", i);
printf("start: ");
scanf("%d", &inv[i].a);

printf("end: ");
scanf("%d", &inv[i].b);

}

}
