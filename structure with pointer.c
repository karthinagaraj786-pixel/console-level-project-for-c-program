#include<stdio.h>
struct student{
    int id;
    char name[30];
    float mark;
};
int main(){
    struct student s1 = {
        101,"arun",89.5
    };
    struct student * ptr;
    ptr = &s1;
    printf("%d,%s,%.2f",ptr->id,ptr->name,ptr->mark);
}