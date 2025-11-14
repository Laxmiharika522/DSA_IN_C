//level order means complete binary level wise we will fill it normal binary tree
//iterative appraoch
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};

// Create a new tree node
struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->left = newNode->right = NULL;
    return newNode;
}

// Build binary tree from level-order array
struct Node* buildTreeLevelOrder(int arr[], int n) {
    if (n == 0) return NULL;

    struct Node* nodes[n];
    for (int i = 0; i < n; i++) {
        nodes[i] = createNode(arr[i]);
    }

    for (int i = 0; i < n; i++) {
        int leftIndex = 2*i + 1;
        int rightIndex = 2*i + 2;
        if (leftIndex < n) nodes[i]->left = nodes[leftIndex];
        if (rightIndex < n) nodes[i]->right = nodes[rightIndex];
    }

    return nodes[0]; // root
}

// Zig-zag (spiral) level order traversal
void zigZagTraversal(struct Node* root) {
    if (!root) return;

    struct Node* stack1[100]; // current level
    struct Node* stack2[100]; // next level
    int top1 = -1, top2 = -1;

    stack1[++top1] = root; // push root

    while (top1 >= 0 || top2 >= 0) {
        // Traverse current level from stack1 (left to right)
        while (top1 >= 0) {
            struct Node* node = stack1[top1--];
            printf("%d ", node->data);
            // Push children to stack2 in order: left then right
            if (node->left) stack2[++top2] = node->left;
            if (node->right) stack2[++top2] = node->right;
        }

        // Traverse next level from stack2 (right to left)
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

    struct Node* root = buildTreeLevelOrder(arr, n);
    zigZagTraversal(root);
    printf("\n");

    return 0;
}
