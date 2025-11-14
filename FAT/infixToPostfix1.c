#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
struct stack{
    int size;
    int top;
    char *arr;
};
int isEmpty(struct stack *str){
    if(str->top==-1){
        return 1;
    }else{
        return 0;
    }
}
void push(struct stack *str,char val){
    if(str->top==str->size-1){
        printf("Stack is full");
        return;
    }else{
        str->arr[++str->top] = val;
    }
}
char pop(struct stack *str){
    if(isEmpty(str)){
        return '\0';
    }else{
        return str->arr[str->top--];
    }
}
char top(struct stack *str){
    return str->arr[str->top];
}
int precedence(char ch){
    if(ch=='*' || ch == '/'){
        return 3;
    }
    else if(ch == '+' || ch == '-'){
        return 2;
    }else{
        return 1;
    }
}
int isOpening(char ch){
    if(ch=='(' || ch=='[' || ch=='{'){
        return 1;
    }else{
        return 0;
    }
}
int isClosing(char ch){
    if(ch==')' || ch==']' || ch=='}'){
        return 1;
    }else{
        return 0;
    }
}
int operator(char ch){
    if(ch=='+' || ch=='-' || ch=='*' || ch =='/'){
        return 1;
    }
    else{
        return 0;
    }
}
int isMatching(char ch1,char ch2){
    if(ch1=='{' && ch2=='}' || ch1=='[' && ch2==']' || ch1=='(' && ch2==')'){
        return 1;
    }else{
        return 0;
    }
}
char* infixToPostfix(char infix[]){
    char *postfix = (char*)malloc(100*sizeof(char)); //100 is size of character array
    struct stack *s = (struct stack*)malloc(sizeof(struct stack));
    s->size = strlen(infix);
    s->top =-1;
    s->arr = (char*)malloc(s->size*sizeof(char));
    int k=0;
    for(int i=0;infix[i]!='\0';i++){
        char ch = infix[i];
        if(isspace(ch)){
            continue;
        }
        if(isalnum(ch)){
            postfix[k++] = ch;
        }
        else if(isOpening(ch)){
            push(s,ch);
        }
        else if(isClosing(ch)){
            while(!isEmpty(s) && !isOpening(top(s))){
                postfix[k++] = pop(s);
            }
            if(!isEmpty(s) && isMatching(top(s),ch)){
                pop(s);
            }
        }else{
            while(!isEmpty(s) && precedence(ch)<=precedence(top(s))){
                postfix[k++] = pop(s);
            }
            push(s,ch);
        }
    }
    while(!isEmpty(s)){
        postfix[k++] = pop(s);
    }
    postfix[k] = '\0';
    return postfix;
}
int main(){
    char *infix = "a + (b * c)";
    char *postfix = infixToPostfix(infix);
    printf("%s ",postfix);
}