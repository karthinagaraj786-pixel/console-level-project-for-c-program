#include <stdio.h>

int arr[5];
int top = -1;
void push(int v){
    top++;
    arr[top] = v;
}
void pop(){
    printf("Deleted Value : %d \n",arr[top]);
    top--;
}
void peek(){
    printf("Top Value : %d \n",arr[top]);
    
}

int main(){
    push(10);
     push(20);
      push(30);
       push(40);
        push(50);
        peek();
        pop();
        pop();
        peek();
}
