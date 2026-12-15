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
    
     int b[m][n];
     for (int i = 0;i<m;i++){
         for (int j = 0;j<n;j++){
             scanf ("%d",&b[i][j]);
         }   
     }
         for (int i = 0;i<m;i++){
         for (int j = 0;j<n;j++){
         printf ("%d ",b[i][j]);
         }
        printf("\n");
     }
     int add[m][n] ;
     for (int i = 0;i<n;i++){
         for (int j = 0;j<m;j++){
            add[i][j]= a[i][j]+b[i][j];
         }
     }
         for (int i = 0;i<n;i++){
             for (int j = 0;j<n;j++){
                 printf ("%d ",add[i][j]);
             }
             printf("\n");
         }
     
     
}
     
