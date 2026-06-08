#include <stdio.h>
 // thư viện giới hạn số phần tử ;
        int main () 
{
    // nhập và xuất ma trận 
    int a[50][50] ; // 50 hàng và 50 cột
    // duyệt hàng rồi duyệt cột ;
    int c,b;
    printf ("nhap vao so hang :\n");
    scanf ("%d",&c);
    printf ("nhap vao so cot:\n");
    scanf ("%d",&b);
    for ( int i = 0 ; i < c; i++ )
    {
        for (int j = 0 ; j < b ; j++ )
        {  
              printf ("a[%d][%d] =",i,j);
            scanf ("%d",&a[i][j]);
          
        } 
    
    } // của for i j;
     for ( int i  = 0 ; i < c ; i++ )
    {
        for ( int j = 0 ; j < b ; j++)
        {
           
            printf ("%d",a[i][j]);
        }
        printf ("\n");
    }
    
   // thứ tự và giá trị của phần tử;
    int min = 32767;
    int hmin,cmin;
  for ( int i = 0 ; i < c ; i++ )
  {
    for ( int j = 0 ; j < b ; j++ )
    {
        if (a[i][j] <= min)
        {
            min = a[i][j];
            hmin= i ;
            cmin = j ;
        }
    }
  }
    printf ("\nPhan tu nho nhat cuoi cung:%d",min);
    printf("\nVi tri:hang %d cot %d",hmin,cmin);
  // số phần tử và giá trị  của phần tử lớn ;
      int max = -32767 ;
      int spt = 0 ;
   for ( int i = 0 ; i < c ; i++ )
   {
     for ( int j = 0 ; j < b ; j++) 
       {
           if ( a[i][j] >= max)
           {
               max = a[i][j];
               spt = 1;

           }
           else if ( a[i][j]== max)
           {
            spt++;
           }  
       }
   }
   printf("\n so phan tu lon nhat la:%d",max);
   printf ("\nSo lan phan tu xuat hien:%d",spt);
  // tổng các giá trị hàng lẻ ;
      int thl = 0  ;
      for ( int i = 0 ; i <  c ; i++ )
      {
         for ( int j = 0 ; j < b ; j++ )
         {
            if ( i % 2 != 0  );
               thl = thl + a[i][j];


         }
      }
     printf ("\ntong gia tri cac phan tu o hang le :%d",thl);


   
    return 0;
}