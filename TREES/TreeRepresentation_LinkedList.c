// TreeRepresentation_LinkedList
//In order traversal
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

// Inorder traversal (for testing)
void inorder(struct node* root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

int main() {
    struct node *root = NULL;
    root = create();

    printf("\nInorder Traversal: ");
    inorder(root);
    printf("\n");

    return 0;
}
