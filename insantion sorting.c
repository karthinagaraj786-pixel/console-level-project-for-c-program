#include <stdio.h>

int main()
{
    int a[7] = {7,1,3,6,9,2,4};
    for(int i = 0;i<7;i++){
        int n = a[i];
        int j = i-1;
        
        while(j>=0 && a[j]>n){
            a[j+1]=a[j];
            j--;
        }
        a[j+1]=n;
    }
    for(int i = 0;i<7;i++){
        printf("%d ",a[i]);
    }
}