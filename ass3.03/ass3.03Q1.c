#include<stdio.h>

int main(){

   char ch;

   printf("enter a character:\n");

   scanf("%c",&ch);

   //check the character is an alphabet
   if(ch >='A' && ch <='Z' || ch >= 'a'&& ch <='z'){


    printf("this character is an alphabet\n");

    //check the character is a digit
   }else if(ch >= '0' && ch <= '9' ){

   printf("this character is a digit\n");
   }else{

   printf("this character is a special charater");
   }






}
