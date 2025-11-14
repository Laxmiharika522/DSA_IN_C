#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
};
struct node *create(int data){
    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = data;
    newnode->next = NULL;
    return newnode;
}
int getLength(struct node *head){
    int count=0;
    struct node *temp = head;
    while(temp!=NULL){
        count++;
        temp=temp->next;
    }
    return count;
}
void insertAtBeg(struct node **head,int val){
    struct node *newnode = create(val);
    newnode->next = *head;
    *head = newnode;
}
void insertAtEnd(struct node **head,int val){
    struct node *newnode = create(val);
    struct node *temp = *head;

    // If list is empty, new node becomes head
    if (*head == NULL) {
        *head = newnode;
        return;
    }

    while(temp->next!=NULL){
        temp = temp->next;
    }
    temp->next = newnode;
}
void insertAtgivenPos(struct node **head,int val,int pos){
    int len = getLength(*head);
    if(pos<1 || pos>len+1){
        printf("Invalid");
        return;
    }
    if(pos==1){
        insertAtBeg(head,val);
        return;
    }
    if(pos==len+1){
        insertAtEnd(head,val);
        return;
    }
    struct node *newnode = create(val);
    struct node *temp = *head;
    for(int i=1;i<pos-1;i++){
        temp = temp->next;
    }
    newnode->next = temp->next;
    temp->next = newnode;
}
void deleteAtFront(struct node **head){
    if(*head==NULL){//no element
        return;
    }
    if((*head)->next==NULL){//only one element
        printf("%d deleted element at front\n",(*head)->data);
        free(*head);
        *head = NULL;//to prevent errors
        return;
    }
    struct node *temp = *head;
    *head = temp->next;
     printf("%d deleted element at front\n",temp->data);
    free(temp);
    return;
}
void deleteAtLast(struct node **head){
    if(*head==NULL){//no element
        return;
    }
     // If only one node
    if ((*head)->next == NULL) {
        printf("%d deleted element at Last\n",(*head)->data);
        free(*head);
        *head = NULL;
        return;
    }
    struct node *temp = *head;
    while(temp->next->next != NULL){
        temp = temp->next;
    }
    printf("%d deleted element at Last\n",temp->next->data);
    free(temp->next); //here we are deleting the node
    temp->next = NULL;
}
void deleteAtpos(struct node **head,int pos){
    int len = getLength(*head);
    if(pos<1 || pos>len){
        printf("Invalid");
        return;
    }
    if(pos==1){
        deleteAtFront(head);
        return;
    }
    if(pos==len){
        deleteAtLast(head);
        return;
    }
    struct node *temp = *head;
    for(int i=1;i<pos-1;i++){
        temp= temp->next;
    }
    struct node *delete = temp->next;
    temp->next = delete->next;
     printf("%d deleted element atpos\n",delete->data);
    free(delete);
}
void deleteByValue(struct node **head,int val){
    if(*head==NULL){
        printf("NO elements\n");
        return;
    }
    struct node *temp = *head;
    struct node *prev = NULL;
    if(temp->data==val){
        printf("%d deleted element\n",(*head)->data);
        *head = temp->next;//only one element so head is pointing to null after deleting
        free(temp);
        return;
    }
    while(temp!=NULL && temp->data!=val){
        prev = temp;
        temp = temp->next;
    }
    if(temp==NULL){
        printf("Element is not present\n");
        return;
    }
    prev->next = temp->next;
    printf("%d deleted element\n",temp->data);
    free(temp);
}
void deleteAllOccurences(struct node **head,int val){
    if(*head==NULL){
        return;
    }
    struct node *temp = *head;
    struct node *prev = NULL;
    while(temp!=NULL && temp->data == val){//we are handling head elements. if head element is delted head points to next element
        *head = temp->next;
        free(temp); //all data asociated with temp is gone
        temp = *head; //reasssign the temp
        
    }
    while(temp!=NULL){
        if(temp->data == val){
            prev->next = temp->next;
            free(temp);
            temp = prev->next;
        }
        else{
            prev = temp;
            temp = temp->next;
        }
    }
}
void search(struct node *head,int key){
    int pos =1;
    struct node *current = head;
    while(current!=NULL){
        if(current->data == key){
            printf("Element found at the pos %d\n",pos);
            return;
        }
        current= current->next;
        pos++;
    }
    printf("Element not found\n");
}
struct node *reverse(struct node *head){//we can take double pointer also
    struct node *prev = NULL;
    struct node *curr = head;
    struct node *next = NULL;
    while(curr!=NULL){
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    head = prev;
    return head;
}
void sort(struct node *head){
    struct node *i;
    struct node *j;
    int temp;
    if(head==NULL){
        return;
    } 
    for(i=head;i->next!=NULL;i=i->next){
        for(j=i->next;j!=NULL;j=j->next){
            if(i->data>j->data){//we changing values at nodes so it will be reflected in main
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }
    while(head!=NULL){
        printf("%d ",head->data);
        head= head->next;//it wont reflect on main function; changes in head doesnot reflect in main
    }
    printf("\n");
}
void display(struct node *head){
    struct node *temp = head;
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp = temp->next;
    }
    printf("\n");
}
int main(){
    struct node *head = NULL;
    insertAtBeg(&head,12);
    insertAtBeg(&head,14);
    insertAtBeg(&head,15);
    insertAtBeg(&head,16);
    insertAtEnd(&head,10);
    insertAtEnd(&head,25);
    insertAtgivenPos(&head,99,2);
    insertAtgivenPos(&head,1000,3);
    insertAtgivenPos(&head,100,5);
    display(head);//16 99 1000 15 1000 14 12 10 25 
    deleteAtFront(&head);//16 deleted element at front
    deleteAtFront(&head);//99 deleted element at front
    deleteAtLast(&head);//25 deleted element at Last
    deleteAtLast(&head);//10 deleted element at Last
    display(head);//1000 15 100 14 12 
    deleteAtpos(&head,3);//100 deleted element atpos
    deleteAtpos(&head,2);//15 deleted element atpos
    display(head);//1000 14 12 
    deleteByValue(&head,15);//Element is not present
    display(head);//1000 14 12

    insertAtBeg(&head,15);//15 1000 14 12
    insertAtBeg(&head,15);//15 15 1000 14 12
    insertAtEnd(&head,15);//15 15 1000 14 12 15
    deleteAllOccurences(&head,15);
    deleteAllOccurences(&head,1000);
    display(head); //14 12
    search(head,12);//Element found at the pos 2

    insertAtBeg(&head,15);
    insertAtBeg(&head,16);
    display(head);//16 15 14 12
    head = reverse(head);//12 14 15 16
    display(head);

    insertAtBeg(&head,25);
    insertAtEnd(&head,2);
    sort(head); //2 12 14 15 16 25

    display(head); //2 12 14 15 16 25
}
