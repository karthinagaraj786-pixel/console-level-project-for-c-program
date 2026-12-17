#include <stdio.h>

int main()
{
    int arr[10] = {2,4,6,8,10,12,14,16,18,20};
    int target=22;
        for (int i=0;i<sizeof(arr)/sizeof(arr[0]);i++){
            if (target==arr[i]){
                printf("Found");
                return 0;
            }
        }
        printf (" not found");
        return 0;
}   
