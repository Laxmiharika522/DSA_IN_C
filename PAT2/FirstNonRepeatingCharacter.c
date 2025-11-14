#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define MAX 1000
struct queue{
    int size;
    int f;
    int r;
    char *arr;
};
int isEmpty(struct queue *q){
    if(q->f ==-1 && q->r==-1){
        return 1;
    }else{
        return 0;
    }
}
int isFull(struct queue *q){
    if(q->r == q->size-1){//rear = size -1;
        return 1;
    }else{
        return 0;
    }
}void enqueue(struct queue *q,int val){
    if(isFull(q)){
        return;
    }if(q->f == -1 && q->r==-1){
        q->f =0;
        q->r =0;
        q->arr[q->r] = val;
    }
    else{
        q->r++;
        q->arr[q->r] = val;
    }
}
char dequeue(struct queue *q){
    if(isEmpty(q)){
        return '\0';
    }else{
        char a = q->arr[q->f++];//when we inserted first element we made front as 0
        return a;
    }
}
char front(struct queue *q){
    if(isEmpty(q)){
        return '\0';
    }
    return q->arr[q->f];
}
int main(){
    char str[MAX];
    scanf("%s",str);
    struct queue q;
    q.size = strlen(str);
    q.f =-1;
    q.r = -1;
    q.arr = (char *)malloc(q.size * sizeof(char));
    int occured[256]= {0};
    for(int i=0;i<strlen(str);i++){
        char ch = str[i];
        if(occured[ch]==0){//each element is enqued one time only
            enqueue(&q,ch);
        }
        occured[ch]++;
    }
    while(!isEmpty(&q) && occured[front(&q)]>1){
        dequeue(&q);//dequeue more than 1time appered element
    }
    if(!isEmpty(&q)){
        char firstNonRepeating = front(&q);
        for(int i=0;i<strlen(str);i++){
            if(str[i] == firstNonRepeating){
                printf("%d",i);
                break;
            }
        }
    }
    else{
        printf("%d",-1);
    }
}
