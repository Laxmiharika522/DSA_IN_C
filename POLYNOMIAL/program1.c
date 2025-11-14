#include<stdio.h>
#include<stdlib.h>
struct node{
    int coeff;
    int expo;
    struct node *link;
};
struct node *create(int co,int ex){
    struct node* newnode = (struct node*)malloc(sizeof(struct node));
    newnode->coeff = co;
    newnode->expo = ex;
    newnode->link = NULL;
    return newnode;
}
struct node *insert(struct node *head,int co,int ex){
    struct node *temp;
    struct node *newnode = create(co,ex);
    if(head==NULL || ex > head->expo){
        newnode->link = head;
        head = newnode;
    }
    else{
        temp = head;
        while(temp->link!=NULL && temp->link->expo >= ex){//sorting
            temp = temp->link;
        }
        newnode->link = temp->link;
        temp->link = newnode;
    }
    return head;
}
void print(struct node *head){
    if(head==NULL){
        printf("Not a polynomial\n");
    }else{
        struct node *temp = head;
        while(temp!=NULL){
            printf("(%dX^%d)",temp->coeff,temp->expo);
            temp = temp->link;
            if(temp!=NULL){
                printf(" + ");
            }else{
                printf("\n");
            }
        }
    }
}
int main(){
    struct node *head = NULL;
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        int co,ex;
        scanf("%d %d",&co,&ex);
        head = insert(head, co, ex);
    }
    print(head);
}
