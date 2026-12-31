#include <stdio.h>
#include<stdlib.h>

struct node{
    int data;
   struct node* next ;
};
struct node* head;
struct node* tail;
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
 void deleteatfront(){
    head=head->next;
    
}
void peek(){
    printf("Top Value:%d\n",head->data);
    
}
int main(){
    insertatend(10);
    insertatend(20);
    insertatend(30);
    insertatend(40);
    insertatend(50);
    peek();
    deleteatfront();
    deleteatfront();
    peek();
}