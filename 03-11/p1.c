#include <stdio.h>

int main()
{

int a[] = {5,2,6,9,1};
insort(a, 5);

}

void insort(int *a, int size)
{
int i, j, temp;
for(i = 0; i < size; i++)
{
  temp = a[i];
  
