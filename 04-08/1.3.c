#include <stdio.h>

struct emp {
   char name[10];
   char desig[15];
   int salary;
   float hra;
   float da;
};

void main()
{

int n,i;

printf("Enter no. of employees: ");
scanf("%d", &n);

struct emp array[n];

for(i=0; i<n; i++)
{
printf("Employee %d : \n", i);

printf("Enter name: ");
scanf("%s", array[i].name);
printf("Enter designation: ");
scanf("%s", array[i].desig);
printf("Enter Basic Salary: ");
scanf("%d", &array[i].salary);
printf("Enter HRA : ");
scanf("%f", &array[i].hra);
printf("Enter DA : ");
scanf("%f", &array[i].da);
printf("\n");

}

printf("\n");
printf("\n");

printf("Employee Information: \n");

printf("\n");

for(i=0; i<n; i++)
{
printf("Employee: %d \n", i);

printf("Name: %s \n", array[i].name);
printf("Designation: %s \n", array[i].desig);
printf("Basic Salary: %d \n", array[i].salary);
printf("HRA: %f \n", array[i].hra);
printf("DA: %f \n", array[i].da);
printf("Gross Salary: %.2f", array[i].salary + (array[i].da / 100)*array[i].salary);
printf("\n");
}

}
