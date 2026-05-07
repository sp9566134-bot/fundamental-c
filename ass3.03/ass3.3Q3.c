#include <stdio.h>


int main(){

int cp,sp;

printf("enter the cost price:\n");

scanf("%d",&cp);

printf("enter the selling price:\n");

scanf("%d",&sp);

if(sp > cp){

    printf("profit % 2f \n",sp-cp);

}else if(sp < cp){

//print the loss amount

  printf("loss % 2f \n",cp-sp);

}else{
//there are no profit or no loss
printf("No profit, No loss");
}


}
