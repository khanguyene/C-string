#include <stdio.h>
#include <stdlib.h>
#include<string.h>
  int main () {
    // mảng 50 phần tử ;
    int a[50];
    // nhập vào phần tử của dãy số ;
        printf ("\n nhap vao so luong phan tu n:");
    int n ;
         scanf("%d",&n);
    // khai báo dãy số ;
         printf ("\n nhap vao  so thu 1 cua day so:");
        printf ("a[0] = ");
        scanf ("%d",&a[0]);
    // nhập các số tiếp theo ;
   for ( int i = 1 ; i < n ;i++)
   {
         printf ("a[%d] = ",i);
         scanf ("%d",&a[i]);

    while ( a[i] < a[i - 1]) {
        printf ("\n nhap sai hay nhap lai :");
        printf ("a[%d]",i);
        scanf ("%d",&a[i]);
    }
   }
   int nw1 ;
        printf ("\n nhap vao so moi thu nhat :");
        scanf ("%d",&nw1);
         int   i = 0;  
   while ( nw1 >= a[i])
        i++;
    for (int  j = n - 1 ; j >= i ; j++ )
    {
             a[j + 1] = a[j];

    }   ; 
        // chèn thêm số mới vào     
        a[i] = nw1 ;
        n = n + 1 ;
        // dãy  số mới vừa chèn vào :
        printf ("day so sau khi chen la :");
         for ( int i = 0 ; i < n ; i++) 
         {    
            printf ("%d",a[i]);
         }
      // dãy số thứ hai ;
        int nw2 ;
       int  diem = 0 ;
        printf ("\n nhap vao so moi thu 2:");
        scanf ("%d",&nw2);
       // tăng biến điếm lên 1;
       for  ( int i = 0 ; i < n ; i++ ) {
            if ( a[i] == nw2) {
                diem++;
        }
       }
    printf("So %d xuat hien = %d",nw2, diem);
    return 0 ;
  }