#include<stdio.h>
struct student{
    int id;
    char name[15];
    int  mark;
};
    int main(){
        struct student s[2]={
            {304,"karthi",95},
            {332,"mohan",98},
        };
        for (int  i = 0;i<2;i++){
            printf("%d %s %d\n", s[i].id,s[i].name,s[i].mark);
        }
    }