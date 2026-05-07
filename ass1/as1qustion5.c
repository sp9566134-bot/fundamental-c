#include<stdio.h>
int main(){

    //declaring variable
    float total_selling_price;
    float total_profit;
    float total_cost_price;
    float cost_price_one_item;

    printf("enter the total silling price of 15 item:");
    scanf("%f",&total_selling_price);

    printf("enter the total profit earned:");
    scanf("%f",&total_profit);

    total_cost_price=total_selling_price-total_profit;
    printf("%f",tatal_cost_price);

    cost_price_one_item=total_cost_price/15;
    printf("%f",cost_price_one_item);

}
