#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

// Define tree node
struct Node {
    char data;
    struct Node *left, *right;
};

// Create a new node
struct Node* createNode(char data) {
    struct Node* node = (struct Node*)malloc(sizeof(struct Node));
    node->data = data;
    node->left = node->right = NULL;
    return node;
}

struct Node *stack[100];
int top = -1;

void pushStack(struct Node *n){
    stack[++top] = n;
}
struct Node* popStack(){
    return stack[top--];
}
struct Node* peekStack(){
    return stack[top];
}

char opStack[100];
int charTop = -1;

void pushChar(char val){
    opStack[++charTop] = val;
}
char popChar(){
    return opStack[charTop--];
}
char peekChar(){
    return opStack[top];
}
int precedence(char c) {
    if (c == '^') return 3;
    if (c == '*' || c == '/') return 2;
    if (c == '+' || c == '-') return 1;
    return 0;
}
struct Node *buildTree(char infix[]){
    int n = strlen(infix);
    for(int i=0;i<n;i++){
        char ch = infix[i];
        if(isspace(ch)){
            continue;
        }
        if(isalnum){
            pushstack(createNode(ch));
        }
        else if(ch=='('){
            pushChar(ch);
        }
        else if(ch==')'){
            while(charTop!=-1 && peekChar!=')'){
                struct Node *node = create(ch);
                struct Node *right = popStack();
                struct Node *left = popStack();
                node->left = left;
                node->right = right;
                pushStack(node);
            }
            popChar();
        }
        else{//operator
            while(charTop!=-1 && precedence(peekChar())>=precedence(ch)){
                char op = popChar();
                struct Node *node = create(op);
                struct Node *right = popStack();
                struct Node *left = popStack();
                node->left = left;
                node->right = right;
                pushStack(node);
            }
            pushChar(ch);
        }
    }
    while(charTop!=-1){
        char op = popChar();
        struct Node *node = create(op);
        struct Node *right = popStack();
        struct Node *left = popStack();
        node->left = left;
        node->right = right;
        pushStack(node);
    }
    return popNode();
}