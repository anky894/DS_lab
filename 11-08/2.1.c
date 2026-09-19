#include <stdio.h>
#include <stdlib.h>

insert(int a, int b, int *p)
{
int i;
for(i = a; i< n; i++)
{
*(p+i) = b;
b = *(p+i+1);
}
for(i = 0; i<(n+1); i++)
{
printf("%d", *(p+i));
}
}

void main()
{

int n,i,a;

printf("Enter size n: ");
scanf("%d", &n);

int arr[n];

printf("Enter array elements: \n");
for(i=0; i<n; i++)
{
scanf("%d ", &arr[i]);
}

int *p = malloc(sizeof(int)*n);
int *p = arr[n];

printf("**MENU**\n");
printf("1. Insert  2. Delete  3. Linear Search  4. Traverse  5. Exit \n");
printf("Enter option: ");
scanf("%d", &a);

switch(a) {
case 1:
printf("Enter pos and value: ");
scanf("%d %d", &s &t);
insert(s, t, p);
}

}
