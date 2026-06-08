#include <stdio.h>
 int main () {
  int age = 25 ;
  int *pAge = &age;
  printf ("%p\n",pAge);
  printf ("%p\n",&age);

    return 0 ; 
 }