#include <stdio.h>

struct clg{
    char city[15];
    int pin ;
};
    struct std{
    int reg;
    char name[15];
    float mark;
   
    
    struct clg a;
    };
    int main(){
        struct std  s = {304,"karthi",98.0,{"coimbatore",641006}};
        
        printf("reg = %d\nname = %s\nmark = %.2f\ncity = %s\npin = %d\n",s.reg,s.name,s.mark,s.a.city,s.a.pin);
        
    }