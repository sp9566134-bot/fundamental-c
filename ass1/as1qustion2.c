#include<stdio.h>
int main(){

    //Declaring variable
    float basic_salary;
    float dearness_allowance;
    float house_rent_allowance;
    float gross_salary;

    dearness_allowance=40/100*basic_salary;
    house_rent_allowance=20/100*basic_salary;

    gross_salary=basic_salary+dearness_allowance+house_rent_allowance;
    printf("Ramesh's gross_salary:%2f/n",gross_salary);





}
