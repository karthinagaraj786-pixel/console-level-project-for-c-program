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
    printf("%d inserted",tail->data);
}  
 void deleteatfront(){
    head=head->next;
    
}
void peek(){
    printf("Top Value:%d\n",head->data);
    
}
int main(){
   int op;
    scanf("%d",&op);
    for(int i=0;i<op;i++){
       
        int operation;
        scanf("%d",&operation);
        switch(operation){
            case 1:
                int data = 0;
                scanf("%d",&data);
                insertatend(data);
                break;
            case 2:
                deleteatfront();
                break;
            case 3:
                peek();
                break;

           
       }
       
   }
}