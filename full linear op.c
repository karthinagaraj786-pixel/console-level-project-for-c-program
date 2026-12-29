
#include <stdio.h>
#include<stdlib.h>

struct node{
    int data;
   struct node* next ;
};
struct node* head;
struct node* tail;

void insertatfront(int value){
    struct node* newnode = malloc(sizeof(struct node*));
    newnode->data = value;
    newnode->next = NULL;
    
    if(head == NULL){
        head = newnode;
        tail = newnode;
        return;
    }
    
    newnode->next = head;
    
    head = newnode;
}
void insertatend(int v){
    struct node* newnode = malloc(sizeof(struct node));
    newnode->data=v;
    newnode->next=NULL;
    
    if(head == NULL){
        head = newnode;
        tail = newnode;
        return;
    }   
    tail->next = newnode;
    
    tail = newnode;
}  
    void insertatpos(int v,int p){
         struct node* newnode = malloc(sizeof(struct node*));
    newnode->data = v;
    newnode->next = NULL;
    
    struct node*temp=head;
    for(int i = 0;i<p-1;i++){
        temp = temp->next;
    }
    newnode->next = temp->next;
    temp->next = newnode;
    }

 void deleteatfront(){
    head=head->next;
    
}


void  deleteatend(){
     struct node*temp = head;
   while(temp->next!=tail){
       temp = temp->next;
   }
   temp->next = NULL;
   tail = temp;
     }
void deleteatpos(int p){
   struct node*temp=head;
   
    for(int i = 0;i<p-1;i++){
        temp = temp->next;
}
    temp->next = temp->next->next;
}   
void print(){
    struct node* temp = head;
    while(temp!=NULL){
        printf("%d->",temp->data);
        temp = temp->next;
    }

}

int main()
{
    
    insertatfront(10);
    insertatfront(20);
    insertatend(30);
    insertatend(40);
    insertatpos(25,2);
    print();
    printf("\n");
    deleteatfront();
    deleteatend();
    deleteatpos(2);
   print();
}






