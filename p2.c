#include <stdio.h>
#include <stdlib.h>

// Structure of a BST node
struct node {
    int data;
    struct node *left, *right;
};

// Function to insert a node into BST
struct node* insert(struct node *root, int value) {
    struct node *newnode = malloc(sizeof(struct node));

    if (newnode == NULL) {
        printf("Memory allocation failed\n");
        exit(1);
    }

    newnode->data = value;
    newnode->left = newnode->right = NULL;

    // If tree is empty, create root
    if (root == NULL)
        return newnode;

    struct node *temp = root, *parent = NULL;

    // Find the correct position
    while (temp != NULL) {
        parent = temp;

        if (value < temp->data)
            temp = temp->left;
        else
            temp = temp->right;
    }

    // Attach new node to parent
    if (value < parent->data)
        parent->left = newnode;
    else
        parent->right = newnode;

    return root;
}

// Inorder traversal without recursion using stack
void inorder(struct node *root) {
    struct node *stack[100];
    int top = -1;
    struct node *current = root;

    while (current != NULL || top != -1) {

        // Push all left nodes into stack
        while (current != NULL) {
            stack[++top] = current;
            current = current->left;
        }

        // Pop and print the node
        current = stack[top--];
        printf("%d ", current->data);

        // Move to right subtree
        current = current->right;
    }
}

int main() {
    struct node *root = NULL;
    int n, i, value;

    // Ask for number of nodes
    printf("Enter number of nodes: ");
    scanf("%d", &n);

    if (n < 0 || n > 100) {
        printf("Enter a number between 0 and 100.\n");
        return 1;
    }

    // Ask for BST elements
    printf("Enter %d elements: ", n);

    for (i = 0; i < n; i++) {
        scanf("%d", &value);
        root = insert(root, value);
    }

    // Display inorder traversal
    printf("Inorder Traversal: ");
    inorder(root);

    printf("\n");

    return 0;
}
