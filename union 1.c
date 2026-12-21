#include<stdio.h>
union student

{
    int rollno;
    float marks;
    char grade;
};
int main()
{
    union student s;
    s.rollno = 101;
    s.marks = 85.5;
     s.grade = 'A';
    
    printf("Roll No: %d\n",s.rollno);
    printf("Marks: %.2f\n",s.marks);
    printf("Grade : %c\n",s.grade);
    return 0 ;
}