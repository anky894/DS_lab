#include <stdio.h>
#include <stdlib.h>

struct subject {
   int s1;
   int s2;
   int s3;
   int s4;
   int s5;
};

struct student {
    char name[10];
    int roll;
    char branch[10];
    struct subject marks;
};

void input(struct student *p, int n);
void display(struct student *p, int n);

void main()
{

int n;

printf("Enter no. of students: ");
scanf("%d", &n);

int a,i;
a = sizeof(struct student);

struct student st[n];

struct student *p = malloc(a*n);

input(p, n);
printf("\n");
display(p, n);

}

void input(struct student *p, int n)
{

int i;

for(i=0; i<n; i++)
{
printf("Enter details for student %d as name, roll, branch, marks of 5 subjects respectively: ", i);
scanf("%s %d %s %d %d %d %d %d", (p+i)->name, &(p+i)->roll, (p+i)->branch, &(p+i)->marks.s1, &(p+i)->marks.s2, &(p+i)->marks.s3, &(p+i)->marks.s4, &(p+i)->marks.s5);
}

}


void display(struct student *p,int n)
{

int i;

for(i=0; i<n; i++)
{
printf("Student %d: \n", i);
printf("%s\n", (*(p+i)).name);
printf("%d\n", (*(p+i)).roll);
printf("%s\n", (*(p+i)).branch);
printf("%d\n", (*(p+i)).marks.s1);
printf("%d\n", (*(p+i)).marks.s2);
printf("%d\n", (*(p+i)).marks.s3);
printf("%d\n", (*(p+i)).marks.s4);
printf("%d\n", (*(p+i)).marks.s5);
}

}

