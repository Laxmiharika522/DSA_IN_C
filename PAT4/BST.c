#include<stdio.h>
struct node{
    int data;
    struct node *left;
    struct node *right;
};
struct node *insertBST(struct node *root,int data){
    if(root == NULL){
        struct node *newnode = (struct node*)malloc(sizeof(struct node));
        newnode ->data = data;
        newnode->left ,newnode->right = NULL;
        return newnode;
    }
    if(data<root->data){
        root->left = insertBST(root->left,data);
    }
    else if(data>root->data){
        root->right = insertBST(root->right,data);
    }
    return root;
}