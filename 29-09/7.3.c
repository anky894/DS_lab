#include <stdio.h>
#define MAX 100

int q[MAX], front = -1, rear = -1, n;

int isEmpty() { return front == -1; }
int isFull() { return (rear + 1) % n == front; }

void enqueue() {
    int x;
    if (isFull()) printf("Queue is Full\n");
    else {
        printf("Enter element: ");
        scanf("%d", &x);
        if (isEmpty()) front = 0;
        rear = (rear + 1) % n;
        q[rear] = x;
    }
}

void dequeue() {
    if (isEmpty()) printf("Queue is Empty\n");
    else {
        printf("Element deleted\n");
        if (front == rear) front = rear = -1;
        else front = (front + 1) % n;
    }
}

void traverse() {
    if (isEmpty()) printf("Queue is Empty\n");
    else {
        printf("CQueue: ");
        for (int i = front;; i = (i + 1) % n) {
            printf("%d  ", q[i]);
            if (i == rear) break;
        }
        printf("\n");
    }
}

int main() {
    int ch;
    printf("Enter Queue size: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) return 1;

    do {
        printf("\nMain Menu\n1. Enqueue\n2. Dequeue\n3. IsEmpty\n4. IsFull\n5. Traverse\n6. Exit\n");
        printf("Enter option: ");
        if (scanf("%d", &ch) != 1) return 1;

        switch (ch) {
            case 1: enqueue(); break;
            case 2: dequeue(); break;
            case 3: printf("Queue Empty: %s\n", isEmpty() ? "True" : "False"); break;
            case 4: printf("Queue Full: %s\n", isFull() ? "True" : "False"); break;
            case 5: traverse(); break;
            case 6: break;
            default: printf("Invalid option\n");
        }
    } while (ch != 6);

    return 0;
}
