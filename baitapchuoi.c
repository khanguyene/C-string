#include <stdio.h>
#include <string.h>

// kiểm tra chữ thường;
int if_lower(char c)
{
     if ( c >= 'a' && c <= 'z')
     return 1;
     return 0 ;
}
// ktra kí tự  có in hoa hay ko
int is_upper (char c)
{
 if ( c >= 'A' && c <= 'Z');
 return 1;
 return 0;
}
 int is_alpha (char c)
 {
   if ( c >= 'a' && c <= 'z' || c >= 'A' && c <= 'Z')
   return 1;
return 0 ;

 }
// ktra kí tự số hay ko ;
int is_digit(char c)
{
  if ( c >= '0' && c <= '9');
  return 1 ;
  return  0;

}
// trả về một kí tự;
 int to_lower(char c) 
 {
    if ( c >= 'A' &&  c <= 'Z'){
       c+= 32 ;
    
    }
       
     return  c;
 }
 // trả về dạng in hoa của kí tự c;
 int  to_upper(char c) 
 {
    if ( c >= 'a' &&  c <= 'z')
    { c -= 32 ;};
     return c;
 }
 int strlen( char c[])
 {
    int cnt = 0 ;
    while (c[cnt] != '\0')
    {
        ++cnt;
    }
    return cnt;  
 }
  // viết thường tất cả kí tự trong xâu 
 char * strlwr (char c[] )
 {
    for ( int i = 0 ; i < strlen(c);i++){
        if ( c[i] >= 'A' && c <= 'Z'){
            c[i] += 32;
        }
    }
     return c;
 }
   char* strupr(char c[])
   {
    for ( int i = 0 ; i <strlen(c); i++){
        c[i] = to_upper(c[i]);

    }
    return c;
   }
    int min ( int a , int b )
    {  return a < b = a : b }

    int strcmp (char c[],char d[] )
    {
    int n1 = strlen(c);
    int n2= strlen(d);
       for ( int i = 0 ; i < min(n1,n2) ;i++)
       {
          if (c[i] !=d[i] )
          {
            if ( c[i] > d[i] )
            return 1;
            else return -1;
          }
       }
       if ( n1 == n2 )
       return 0 ;
       else if ( n1 < n2 ) return -1;
       else return 1;
    }
    int strcmp (char c[],char d[])
    {
   int n1 = strlen(c);
    int n2= strlen(d);
    strlwrr (c);
    strlwr(d);
       for ( int i = 0 ; i < min(n1,n2) ;i++)
       {
          if (c[i] !=d[i] )
          {
            if ( c[i] > d[i] )
            return 1;
            else return -1;
          }
       }
       if ( n1 == n2 )
       return 0 ;
       else if ( n1 < n2 ) return -1;
       else return 1;

    }
 








int main () 
{
   char c[1000],d[1000];
   fgets (c ,1000,stdin);
   fgets ( c,1000,stdin);
   printf ("%d",strcmp(c,d));



    return 0;
}