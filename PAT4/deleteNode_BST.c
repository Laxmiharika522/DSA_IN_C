#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};

struct Node* insertBST(struct Node* root, int data) {
    if (root == NULL) {
        struct Node* newnode = (struct Node*)malloc(sizeof(struct Node));
        newnode->data = data;
        newnode->left = NULL;
        newnode->right = NULL;
        return newnode;
    }

    if (data < root->data)
        root->left = insertBST(root->left, data);
    else if (data > root->data)
        root->right = insertBST(root->right, data);

    return root;
}

struct Node* findMin(struct Node* root) {
    while (root && root->left != NULL)
        root = root->left;
    return root;
}

struct Node* deleteBST(struct Node* root, int key) {
    if (root == NULL)
        return NULL;

    if (key < root->data)
        root->left = deleteBST(root->left, key);
    else if (key > root->data)
        root->right = deleteBST(root->right, key);
    else {
        // Case 1: No child
        if (root->left == NULL && root->right == NULL) {
            free(root);
            return NULL;
        }
        // Case 2: One child
        else if (root->left == NULL) {
            struct Node* temp = root->right;
            free(root);
            return temp;
        } else if (root->right == NULL) {
            struct Node* temp = root->left;
            free(root);
            return temp;
        }
        // Case 3: Two children
        else {
            struct Node* temp = findMin(root->right);
            root->data = temp->data;
            root->right = deleteBST(root->right, temp->data);
        }
    }
    return root;
}

void inorder(struct Node* root) {
    if (root == NULL)
        return;
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}
void kthMaximumElement(struct Node *root, int k,int *count,int *result){//root is not double pointer
    if(root == NULL || (*count)>=k){//check base case 
        return;
    }
    kthMaximumElement(root->right,k,count,result);
    (*count)++;
    if((*count)==k){
        *result = root->data;
        return;
    }
    kthMaximumElement(root->left,k,count,result);

}
void kthMinimumElement(struct Node *root,int k,int *count1,int *result1){
    if(root == NULL || (*count1)>=k){
        return;
    }\
    kthMinimumElement(root->left,k,count1,result1);
    (*count1)++;
    if((*count1)==k){
        (*result1) = root->data;
    }
    kthMinimumElement(root->right,k,count1,result1);
}
int main() {
    struct Node* root = NULL;
    int arr[] = {50, 30, 70, 20, 40, 60, 80};
    int n = sizeof(arr) / sizeof(arr[0]);

    for (int i = 0; i < n; i++)
        root = insertBST(root, arr[i]);

    printf("Inorder before deletion: ");
    inorder(root);
    printf("\n");

    root = deleteBST(root, 50);
    printf("Inorder after deletion: ");
    inorder(root);
    printf("\n");

    int result = -1;
    int count = 0;
    kthMaximumElement(root,2,&count,&result);
    printf("%d",result);

    int result1=-1;
    int count1=0;
    kthMinimumElement(root,2,&count1,&result1);
    printf("%d",result1);

    return 0;
}
