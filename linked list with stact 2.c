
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

void  deleteatend(){
    if(tail==NULL)
    return;
    
    printf("deleted valve : %d\n",tail->data);
     struct node*temp = head;
   while(temp->next!=tail){
       temp = temp->next;
   }
   temp->next = NULL;
   tail = temp;
}
void peek(){
    printf("Top element : %d\n",tail->data);    
}
int main (){
   int op_count = 100;
   scanf("%d",&op_count);
   for(int i = 0;i<op_count;i++){
       int op = 0;
       scanf("%d",&op);
       switch(op){
           case 1:
           int data = 0;
           scanf("%d",&data);
           insertatend(data);
           break;
        case 2:
            deleteatend();
            break;
        case 3:
            peek();
            break;
        case 4:
            return 0;
       }
   }
   return 0; 
}

