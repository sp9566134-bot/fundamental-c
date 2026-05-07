#include <stdio.h>

   int main(){

     int Day=7;

     printf("Enter the day of number:");

     scanf("%d",&Day);

      switch(Day){

  case 1:
    printf("Sunday");
    break;

  case 2:
    printf("monday");
    break;

  case 3:
    printf("tuesday");
    break;

  case 4:
    printf("Wednesday");
    break;

  case 5:
    printf("Thursday");
    break;

  case 6:
    printf("Friday");
    break;

  case 7:
    printf("saturday");
    break;

  default:
    printf("Invailid day number");
      }



   }

