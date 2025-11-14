// truct node *create(int val)
// struct node *
// Returns a pointer to a node (the address of dynamically allocated memory)
#include<stdio.h>
#include<stdbool.h>
struct node{
    int data;
    struct node *left;
    struct node *right;
};
struct node *create(int val){
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    return newNode;
}
struct node *BuildLevelOrder(int arr[],int n){
    if(n==0) return NULL;
    struct node *nodes[n];
    for(int i=0;i<n;i++){
        nodes[i] = create(arr[i]);
    }
    for(int i=0;i<n;i++){
        int leftindex = 2*i+1;
        int rightindex = 2*i+2;
        if(leftindex<n){
            nodes[i]->left =  nodes[leftindex];
        }
        if(rightindex<n){
            nodes[i]->right = nodes[rightindex];
        }
    }
    return nodes[0];//root
}
void inorder(struct node *root){
    if(root == NULL){
        return;
    }
    inorder(root->left);
    printf("%d",root->data);
    inorder(root->right);
}
void preorder(struct node *root){
    //data
    //left
    //right
}
void postorder(struct node *root){
    //left
    //right
    //data
}
//count the number of leaf nodes and internal nodes
//left and right out of range leaf else internal
void count(struct node *root,int *leaf,int *internal,int n){
    int left,right;
    (*leaf) = 0;
    (*internal) = 0;
    for(int i=0;i<n;i++){
        left = 2*i+1;
        right = 2*i+2;
        if(left>=n || right>=n){//both left and right are outof range
            *(leaf)++;
        }else{
            *(internal)++;
        }
    }
}
//check for completre binary tree
// left >= n → no left child

// right < n → right child exists

// That means: right child exists without left child → not complete.
bool isBinaryCheck(int n){//array representation
    for(int i=0;i<n;i++){
        int left = 2*i+1;
        int right = 2*i+2;
        if(left>=n && right<n){//all the nodes should be at left
            return false;
        }
        // if(left>n-1 || right>n-1){ //outof range
        //     return false;
        // }
    }
    return true;
}
void mirrorTree(int arr[],int n,int i){
    int left = 2*i+1;
    int right = 2*i+2;
    if(i>=n){
        return;
    }
    if(left<n && right<n){
        int temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;
    }
    if(left<n){
        mirrorTree(arr,n,left);
    }if(right<n){
        mirrorTree(arr,n,right);
    }
}