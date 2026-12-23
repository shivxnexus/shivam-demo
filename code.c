#include <stdio.h>
int main () {

    char x ;
     printf("enter the character x : ");

     scanf("%c", &x);


     if (x>= 'A' && x <='Z')
     {

        printf("x is the upper case alphabate");

     }
      
     else if (x >= 'a' && x <= 'z')
     {

        printf("x is the lower case alphabate");

     }

     else
     {

        printf("this is not the alphabate");
     }

     return 0 ;
}