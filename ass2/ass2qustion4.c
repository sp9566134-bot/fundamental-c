
#include<stdio.h>

int main(){

    int total_minutes;
    printf("enter the total minutes of number");
    scanf("%d",&total_minutes);

    int hours;
    int minutes;

    hours=total_minutes/60;
    printf("%d\n",hours);

    minutes=total_minutes%60;
    printf("%d",minutes);



}
