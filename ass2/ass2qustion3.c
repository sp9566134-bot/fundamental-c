#include<stdio.h>
int main(){

    int total_minutes;
    int hours;
    int minutes;

    printf("enter the  number of hours");
    scanf("%d",&hours);

    printf("enter the number of minutes");
    scanf("%d",&minutes);
     total_minutes=(hours*60)+minutes;

    printf("%d",&total_minutes);



}
