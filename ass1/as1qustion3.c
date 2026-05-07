#include<stdio.h>
int main(){

    //daclaring variable
    int kilometers;
    float meter;
    int feet;
    int inches;
    int centimeters;

    printf("enter the distance in kilometers:");
    scanf("%d",&kilometers);

    meter=kilometers*1000;
    printf("%f",meter);

    feet=meter*3.28084;
    printf('%d',feet);

    inches=feet*12;
    printf("%d",inches);

    centimeters=kilometers*100000;
    printf("%d",centimeters);



}
