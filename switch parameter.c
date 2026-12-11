#include <stdio.h>
void add(int a,int b);
void sub(int a,int b);
void mul(int a,int b);
void div(int a,int b);

void add(int a,int b){
    printf("%d ",a+b);
}
void sub(int a,int b){
    printf("%d ",a-b);
}
void mul(int a,int b){
    printf("%d ",a*b);
}
void div(int a,int b){
    printf("%d ",a/b);
}
void main()
{
    char c = '\0';
    while(1){
        scanf(" %c",&c);
        if(c=='e'){
            printf("Exit");
            return;
        }
        switch(c){
            case 'a':
                int a,b;
                scanf("%d %d",&a,&b);
                add(a,b);
                break;
            case 's':
                int c,d;
                scanf("%d %d",&c,&d);
                sub(c,d);
                break;
            case 'm':
                int e,f;
                scanf("%d %d",&e,&f);
                mul(e,f);
                continue;
            case 'd':
                int g,h;
                scanf("%d %d",&g,&h);
                div(g,h);
                continue;
        }
           
        }
       
    }
