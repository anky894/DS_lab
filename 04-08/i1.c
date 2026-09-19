#include <stdio.h>
#include <stdlib.h>

struct interval {
    int a;
    int b;
};

void main()
{

int n,i,j;

printf("Enter number of intervals: ");
scanf("%d", &n);

struct interval inv[n];
int t;

for(i = 0; i < n; i++)
{
inv[i].a = random()%100;
inv[i].b = random()%100;
if(inv[i].a > inv[i].b)
{
t = inv[i].a;
inv[i].a = inv[i].b;
inv[i].b = t;
}
}
printf("\n");

struct interval k;

for(j = 0; j < (n-1); j++) {
for(i = j+1; i < n; i++)
{
if(inv[i].a < inv[j].a) {
k = inv[j];
inv[j] = inv[i];
inv[i] = k;
}
}
}

printf("Intervals: \n");
for(i = 0; i < n; i++)
{
printf("[%d, %d] \n", inv[i].a, inv[i].b);
}

}
