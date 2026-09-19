#include <stdio.h>

struct cmplx {
     int a;
     int b;
};

int add(struct cmplx p, struct cmplx q);
int mul(struct cmplx p, struct cmplx q);

void main()
{
struct cmplx n1;
struct cmplx n2;

printf("Enter Complex number 1: ");
scanf("%d %d", &n1.a, &n1.b);

printf("Enter Complex number 2: ");
scanf("%d %d", &n2.a, &n2.b);

int n;
printf("MENU \n");
printf("1. Addition\n");
printf("2. Multiplication\n");
scanf("%d", &n);

if(n == 1) {
add(n1, n2);
} else if(n == 2) {
mul(n1, n2);
} else {
printf("Invalid Input!");
}

}

int add(struct cmplx p, struct cmplx q)
{
printf("Sum = %d+%di \n", p.a + q.a, p.b + q.b);
}

int mul(struct cmplx p, struct cmplx q)
{
printf("Multiplication = %d+%di \n", p.a*q.a - p.b*q.b, p.a*q.b + p.b*q.a);
}

