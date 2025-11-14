#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *right;
    struct node *left;
};

// Function to create tree recursively
struct node* create() {
    int x;
    printf("Enter the data (-1 for no node): ");
    scanf("%d", &x);

    if (x == -1) {
        return NULL;
    }

    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = x;

    printf("Enter the left child of %d\n", x);
    newnode->left = create();

    printf("Enter the right child of %d\n", x);
    newnode->right = create();

    return newnode;
}

// Preorder traversal (Root → Left → Right)
void preorder(struct node *root) {
    if (root == NULL) {
        return;
    }
    printf("%d ", root->data);   // Visit root
    preorder(root->left);        // Visit left subtree
    preorder(root->right);       // Visit right subtree
}

int main() {
    struct node *root;
    root = create();

    printf("\nPreorder Traversal: ");
    preorder(root);

    return 0;
}
