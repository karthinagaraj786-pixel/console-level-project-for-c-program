/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
void add(int a, int b);
void sub(int a, int b);
void mul(int a, int b);
void div(int a, int b);

void add(int a, int b){
  
    printf("%d\n",a + b);
}
void sub(int a, int b){
    
    printf("%d\n",a - b);
    
}
void mul(int a, int b){
    ;
    printf("%d\n",a * b);
   
}
void div(int a, int b){
    
    printf("%d\n",a / b);
    
}



int main()



{
    int x,y;
    scanf ("%d%d" , &x,&y);
    add(x,y);

int h,b;
    scanf ("%d%d" , &h,&b);
    sub(h,b);
    
    int k,a;
    scanf ("%d%d" , &k,&a);
    mul(k,a);
    
    int c,d;
    scanf ("%d%d" , &c,&d);
    div(c,d);
}
    