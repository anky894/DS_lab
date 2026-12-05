#include <stdio.h>

void insort(int *a, int size);

void main()
{

int a[] = {4,6,2,7,9,3};
insort(a,6);
}

void insort(int *a, int size)
{

int i, j, tmp;

for(i = 1; i < size; i++)
{
  tmp = a[i];
  for(j = i-1; j > 0; j--)
  {
   if(a[j] > tmp)
     a[j+1] = a[j];
   else
     break;
  }
  a[j+1] = tmp;
}

for(i = 0; i < size; i++)
     printf("%d\t", a[i]);

}
