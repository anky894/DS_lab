#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *front = NULL, *rear = NULL, *p;

void enqueue() {
    p = malloc(sizeof(struct node));
    if (p == NULL) {
        printf("Memory allocation failed\n");
        return;
    }
    printf("Enter element: ");
    scanf("%d", &p->data);
    p->next = NULL;
    if (rear == NULL) front = rear = p;
    else rear = rear->next = p;
}

void dequeue() {
    if (front == NULL) printf("Queue is Empty\n");
    else {
        p = front;
        front = front->next;
        if (front == NULL) rear = NULL;
        free(p);
        printf("Element deleted\n");
    }
}

void traverse() {
    if (front == NULL) printf("Queue is Empty\n");
    else {
        printf("Queue: ");
        for (p = front; p != NULL; p = p->next)
            printf("%d  ", p->data);
        printf("\n");
    }
}

int main() {
    int ch;
    do {
        printf("\nMain Menu\n1. Enqueue\n2. Dequeue\n3. IsEmpty\n4. Traverse\n5. Exit\n");
        printf("Enter option: ");
        if (scanf("%d", &ch) != 1) return 1;

        switch (ch) {
            case 1: enqueue(); break;
            case 2: dequeue(); break;
            case 3: printf(front == NULL ? "Queue is Empty\n" : "Queue is not Empty\n"); break;
            case 4: traverse(); break;
            case 5: break;
            default: printf("Invalid option\n");
        }
    } while (ch != 5);

    while (front != NULL) {
        p = front;
        front = front->next;
        free(p);
    }
    return 0;
}
