#include <stdio.h>
#include<string.h>


 typedef struct  
 {
    char mahang[10];
    char tenhang[50];
    char  dvt[20];
     int sl;
     float dongia;
     float trigia;

 }hanghoa;
 
   
  
int main () 
{
     hanghoa ds[100];
  int i = 0, n ;
  char f ;
  // nhập vào một danh sách gồm n mặt hàng.
   do 
   {
            printf ("\n nhap vao hang hoa thu %d  cua danh sach",i+1);

             printf ("\n ma hang hoa:");
                scanf ("%s",ds[i].mahang);

                printf ("ten hang:");
                scanf ("%s",ds[i].tenhang);

             printf ("don vi tinh:");
                scanf ("%s",ds[i].dvt);

             printf ("so luong:");
                scanf ("%d", &ds[i].sl);

            printf ("don gia:");
                scanf ("%f",&ds[i].dongia);

            ds[i].trigia = ds[i].dongia * ds[i].sl;
                        i++;
               printf("\n ban muon nhap tiep khong(c/k):"); 
                 scanf(" %c",&f);

   }  while ( f == 'c' || f == 'C');
          n = i;
      
   
   
  // In thông tin hàng hóa ra màn hình
      printf("\n+----------+-----------------+------------+------------+------------+--------------+\n");

printf("| %-8s | %-15s | %-10s | %-10s | %-10s | %-12s |\n",
       "Ma Hang",
       "Ten Hang",
       "DVT",
       "DON GIA",
       "SO LUONG",
       "TRI GIA");

printf("+----------+-----------------+------------+------------+------------+--------------+\n");

for(i = 0; i < n; i++)
{
    printf("| %-8s | %-15s | %-10s | %-10.2f | %-10d | %-12.0f |\n",
           ds[i].mahang,
           ds[i].tenhang,
           ds[i].dvt,
           ds[i].dongia,
           ds[i].sl,
           ds[i].trigia);

    printf("+----------+-----------------+------------+------------+------------+--------------+\n");
}
    return  0 ;
}