#include <stdio.h>

 int main(){

 char ch;

 printf("Enter an alphabet:");

 scanf("%c",&ch);
// print that it is a vowel,otherwise it is a consonant

 if(ch == 'a'||ch == 'e'|| ch =='i'|| ch == 'o'|| ch == 'u'){


    printf("this character is a vowel\n");

 }else{

 printf(" the alphabet is a consonant");
 }


 }
