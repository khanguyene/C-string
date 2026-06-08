#include <stdio.h>
 int main () {
    int   x = 10 ;
    int  *ptr ;
    ptr = &x;
   printf ("dia chi cua x la: %p\n",ptr);
   printf (" gia tri cua x la :%d\n",x);
   printf ("\ngia tri sau khi thay doi la\n");
     
   *ptr = 20 ;
   printf ("gia tri cua x new :%d\n",x);
   printf ("dia chi cua x new la: %p\n",ptr);



   

   return 0 ;
 }