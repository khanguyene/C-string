#include <stdio.h>
#include <string.h>
#include <ctype.h>
    int main () 
    {
      char ht[150];
             printf ("\nNhap vao ho ten:");
      fgets(ht,150,stdin);
       ht[strcspn(ht, "\n")] = '\0';
    // tách họ ra khỏi tên ;
         printf ("\nHo:");
         int i = 0 ;
         while ( ht[i]  != ' ')
         
         {   
            i++;
         };
         for ( int k =  0 ;  k < i ; k++ )
         {
            printf ("%c",ht[k]);
         };
         // tách tên;
         printf ("\nTen:");
         int j = strlen(ht)-1; //dùng để lấy vị trí ký tự cuối cùng của chuỗi.

            while (ht[j] !=' ')
            {
                j--;
            };

            
            for (int k= j +1 ; k <strlen(ht);k++)
            {
                printf ("%c",ht[k]);
            }

        // tách chữ lót ;
        printf ("\nchu lot:");
         for (int k = i + 1 ; k < j ; k++)
         {
            printf("%c",ht[k]);
         }

        return 0 ;
    }