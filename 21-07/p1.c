#include <stdio.h>

int iput(int a);

void main()
{

int n;

printf("Enter array size: ");
scanf("%d", &n);

iput(n);

}

int iput(int a)
{
int arr[a];
int i,j;

printf("Enter array values: ");

for(i=0; i<a ; i++) {
scanf("%d  ", arr + i);
}

printf("Entered array: ");

for(i=0; i<a ; i++) {
printf("%d  ", *(arr + i));
}

return(0);
}

