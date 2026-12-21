#include <stdio.h>
#include<string.h>

struct student{
     long int reg_no;
     char name[20];
     char DOB[20];        
    };
    
int main()
    {
        struct student s1={71052107043,"vasanth","10/11/2000"};
        struct student s2={710725105304,"karthi","15/09/2005"};
        
    
        
        s2.reg_no = 710725105304;
        strcpy(s2.name, "karthi");
        strcpy(s2.DOB,"15/09/2005");
        
        printf("%ld, %s, %s\n",s1.reg_no,s1.name,s1.DOB);
        printf("%ld, %s ,%s",s2.reg_no,s2.name,s2.DOB);
    }
    