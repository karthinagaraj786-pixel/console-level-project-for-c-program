
#include <stdio.h>

int main()
{
    int arr [10] = {1,5,4,8,7,9,21,25,24,68};
    int odd = 0;
    int even = 0;
    
    for (int i = 0; i<=9;i++){
        
        if (arr[i]%2==0){
            even++;
}
    else{
        odd++;
    }
}
    printf("%d\n",odd);
    printf("%d",even);
}