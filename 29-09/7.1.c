#include <stdio.h>
#define MAX 100

int q[MAX], front = -1, rear = -1, n;

void enqueue() {
    int x;
    if (rear == n - 1) printf("Queue is Full\n");
    else {
        printf("Enter element: ");
        scanf("%d", &x);
        if (front == -1) front = 0;
        q[++rear] = x;
    }
}

void dequeue() {
    if (front == -1) printf("Queue is Empty\n");
    else {
        printf("Deleted: %d\n", q[front]);
        if (front == rear) front = rear = -1;
        else front++;
    }
}

void traverse() {
    if (front == -1) printf("Queue is Empty\n");
    else {
        for (int i = front; i <= rear; i++)
            printf("%d ", q[i]);
        printf("\n");
    }
}

int main() {
    int ch;
    printf("Enter the size of Queue: ");
    scanf("%d", &n);
    if (n < 1 || n > MAX) return 1;

    do {
        printf("\nMain Menu\n1. Enqueue\n2. Dequeue\n3. IsEmpty\n4. IsFull\n5. Traverse\n6. Exit\n");
        printf("Enter option: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1: enqueue(); break;
            case 2: dequeue(); break;
            case 3: printf(front == -1 ? "Queue is Empty\n" : "Queue is not Empty\n"); break;
            case 4: printf(rear == n - 1 ? "Queue is Full\n" : "Queue is not Full\n"); break;
            case 5: traverse(); break;
            case 6: break;
            default: printf("Invalid option\n");
        }
    } while (ch != 6);

    return 0;
}
