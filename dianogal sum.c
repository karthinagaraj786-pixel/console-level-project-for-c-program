#include <stdio.h>

int main()
{
    int n , m;
     
     scanf ("%d%d",&n,&m);
     int a[m][n];
     for (int i = 0;i<m;i++){
         for (int j = 0;j<n;j++){
             scanf ("%d",&a[i][j]);
         }   
     }
         for (int i = 0;i<m;i++){
         for (int j = 0;j<n;j++){
         printf ("%d ",a[i][j]);
         }
        printf("\n");
     }
     printf("*****************\n");
     int sum = 0;
         for (int i = 0;i<n;i++){
             for (int j = 0;j<n;j++){
                 if (i==j || i+j ==n-1)
                 sum = sum+a[i][j];
             }
             
         }
    printf("%d",sum);
     
}
     
