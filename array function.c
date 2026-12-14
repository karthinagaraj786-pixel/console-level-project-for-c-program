
#include <stdio.h>

int main()
{
    int arr [5] = {5,4,7,55,45};
    int sum = 0;
    for (int i = 0; i<=4;i++){
        sum = sum + arr[i];
    }
    printf("%d",sum);
}