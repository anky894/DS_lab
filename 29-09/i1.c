#include <stdio.h>
#define MAX 100

int q1[MAX], q2[MAX], n = 0, m = 0;

void push(int x) {
    if (n == MAX) { printf("Stack Full\n"); return; }
    q2[m++] = x;
    while (n) q2[m++] = q1[--n];
    for (int i = 0; i < m; i++) q1[i] = q2[i];
    n = m; m = 0;
}

void pop() {
    if (!n) printf("Stack Empty\n");
    else {
        printf("Popped: %d\n", q1[0]);
        for (int i = 1; i < n; i++) q1[i - 1] = q1[i];
        n--;
    }
}

void top() {
    if (!n) printf("Stack Empty\n");
    else printf("Top: %d\n", q1[0]);
}

int main() {
    int ch, x;
    do {
        printf("\n1.Push 2.Pop 3.Top 4.Empty 5.Exit\nChoice: ");
        if (scanf("%d", &ch) != 1) return 1;
        switch (ch) {
            case 1:
                printf("Enter element: ");
                if (scanf("%d", &x) != 1) return 1;
                push(x); break;
            case 2: pop(); break;
            case 3: top(); break;
            case 4: printf(n ? "False\n" : "True\n"); break;
            case 5: break;
            default: printf("Invalid option\n");
        }
    } while (ch != 5);
    return 0;
}
