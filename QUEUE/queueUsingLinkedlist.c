//we will use the linked list for queue
/*#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node *next;
};
void linkedlisttraversal(struct Node *ptr){
    printf("printing the elements of linked list\n");
    while(ptr!=NULL){
        printf("ELEMENT %d\n",ptr->data);
        ptr = ptr->next;
    }
}
void enqueue(struct Node *f,struct Node *r,int val){//it is pass by value not pass by reference. make it as passs by refernce(double pointer) or global pointer
    struct Node *n = (struct Node*)malloc(sizeof(struct Node));
    if(n==NULL){
        printf("queue is full");
    }else{
        n->data = val;
        n->next = NULL;
        if(f==NULL){
            f=r=n;//changing locally
        }else{
            r->next = n;
            r=n;
        }
    }
}
int main(){
    struct Node *f = NULL;
    struct Node *r = NULL;
    linkedlisttraversal(f);
    enqueue(f,r,12);
    enqueue(f,r,14);
    enqueue(f,r,16);
    linkedlisttraversal(f);
}*/

//global pointer
#include<stdio.h>
#include<stdlib.h>
struct Node *f = NULL;
struct Node *r = NULL;
struct Node{
    int data;
    struct Node *next;
};
void linkedlisttraversal(struct Node *ptr){
    printf("printing the elements of linked list\n");
    while(ptr!=NULL){
        printf("ELEMENT %d\n",ptr->data);
        ptr = ptr->next;
    }
}
//enqueing is done at last
void enqueue(int val){//it is pass by value not pass by reference. make it as passs by refernce or global pointer
    struct Node *n = (struct Node*)malloc(sizeof(struct Node));
    if(n==NULL){
        printf("queue is full");
    }else{
        n->data = val;
        n->next = NULL;
        if(f==NULL){
            f=r=n;//changing locally
        }else{
            r->next = n;
            r=n;
        }
    }
}
//dequeing is done at front
int dequeue(){//global variables no need to pass they can be accessed from every where
    int value = -1;
    struct Node *ptr = f;
    if(f==NULL){
        printf("Queue is empty\n");
    }else{
        f = f->next;
        value = ptr->data;
        free(ptr);
    }
    return value;

}
int main(){
    printf("before enqueing\n");
    printf("Dequeing element when queue is empty %d\n",dequeue());//Queue is empty
    //Dequeing element when queue is empty -1
    linkedlisttraversal(f);
    enqueue(12);
    enqueue(14);
    enqueue(16);
    printf("After enqueing\n");
    linkedlisttraversal(f);
    printf("First deleted element %d\n",dequeue());
    printf("second deleted element %d\n",dequeue());
    printf("After dequeing\n");
    linkedlisttraversal(f);
}