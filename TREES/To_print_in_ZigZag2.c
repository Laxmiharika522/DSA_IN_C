//level order means complete binary level wise we will fill it normal binary tree
//recursive appraoch
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};

// Recursive tree creation from level-order array
struct Node* createTree(int arr[], int i, int n) {
    if (i >= n) return NULL;

    struct Node* newnode = (struct Node*)malloc(sizeof(struct Node));
    newnode->data = arr[i];
    newnode->left = createTree(arr, 2*i + 1, n);
    newnode->right = createTree(arr, 2*i + 2, n);

    return newnode;
}

// Spiral / Zig-Zag traversal using two stacks
void spiralTraversal(struct Node* root) {
    if (!root) return;

    struct Node* stack1[100]; // current level
    struct Node* stack2[100]; // next level
    int top1 = -1, top2 = -1;

    stack1[++top1] = root;

    while (top1 >= 0 || top2 >= 0) {
        // Left to Right from stack1
        while (top1 >= 0) {
            struct Node* node = stack1[top1--];
            printf("%d ", node->data);

            // Push children to stack2 in order: left then right
            if (node->left) stack2[++top2] = node->left;
            if (node->right) stack2[++top2] = node->right;
        }

        // Right to Left from stack2
        while (top2 >= 0) {
            struct Node* node = stack2[top2--];
            printf("%d ", node->data);

            // Push children to stack1 in order: right then left
            if (node->right) stack1[++top1] = node->right;
            if (node->left) stack1[++top1] = node->left;
        }
    }
}

int main() {
    int n;
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    struct Node* root = createTree(arr, 0, n);
    spiralTraversal(root);
    printf("\n");

    return 0;
}
