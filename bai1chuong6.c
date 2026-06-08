#include <stdio.h>
#include <string.h>
#include <ctype.h>
 int main ()
 {
   char st[100];
             printf ("\nNhap vao chuoi:\n");
        fgets( st , 100 ,stdin);
        // đổi chuỗi thành in hoa 
        strupr(st);
             printf ("\nchuoi in hoa:\n");
        puts(st);
        // đổi chuỗi thành chữ in thường ;
        strlwr(st);
              printf ("\nchuoi in thuong:\n");
        puts(st);
        //đổi chuỗi thành in hoa đầu câu ;
          printf ("\nChuoi in hoa dau cau :\n");
       st[0] = toupper(st[0]);   
       puts(st);
       // đổi chuỗi thành in hoa mỗi từ
          printf ("\nChuoi in hoa moi tu:\n"); 
         st[0] = toupper(st[0]);
         for ( int i = 1 ; i < strlen(st); i++)
         {
            if ( st[i -1]== ' ')
            {
            st[i]=toupper(st[i]);
            }
         }
        puts(st);







    return 0 ;
 }