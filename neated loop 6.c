
#include <stdio.h>

int main()
{
    int n = 5;
    int m = 5;
    char a = 'a';
    
    for (int i = 1; i<=n;i++){
        char a = 'a';
        for(int j = 1;j<=i;j++){
            printf("%c",a);
            a++;
        }
        printf("\n");
    }
}