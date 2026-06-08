#include <stdio.h>

void swap ( int *a , int *  b)
      {
        int temp = *a ;
        *a = * b;
        *b = temp ;

      }
  int main () {
  int number1 =  10 ;
  int number2= 20 ;
    printf ("gia tri cua number1 la :%d\n",number1);    
    printf ("gia tri cua number2 la :%d\n",number2);
    swap(&number1,&number2);
    printf ("gia tri cua number1 sau khi swap la :%d\n",number1 );
    printf ("gia tri cua number2 sau khi swap la :%d\n",number2);


    return 0 ;
  }