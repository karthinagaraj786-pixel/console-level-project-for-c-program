#include<stdio.h>
struct student{
    int id;
    char name[30];
    float mark;
};
void display(struct student s){
    printf("%d,%s,%.2f",s.id,s.name,s.mark);
}
int main(){
    struct student s1 = {
        101,"arun",89.5
    };
    display(s1);
}