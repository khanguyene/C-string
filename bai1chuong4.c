#include <stdio.h>
#include <stdlib.h>
      int main () {
      int a[41];
      printf  (" nhap vao 40 phan tu cua mang:\n");
      for (int i = 0 ; i <= 41 ; i++) {
            scanf("%d",&a[i]);
      }
       for ( int i = 0 ; i < 41 ; i++ )
       {
       a[i] = rand ()%100;
       }
     for ( int i = 0  ; i < 41 ; i++ )
     {
       printf (" %d",a[i]);
     }
      printf ("\ntim va in ra cac so chia het cho 5\n");
      for ( int i = 0  ; i < 41 ; i++)
      {
      if ( a[i] % 5 == 0 ){
         printf (" %d",a[i]);
      }
      }
        return 0 ;        
      }

  