#include<stdio.h>
int main(){

    //declaring variable
    int subject1;
    int subject2;
    int subject3;
    int subject4;
    int subject5;
    int aggregate_marks;
    float percentage;

    printf("enter marks for subject1 (out of 100):");
    scanf("%d",&subject1);

    printf('enter marks for subject2 (out of100):');
    scanf("%d",&subject2);

    printf("enter marks for subject3 (out of 100):");
    scanf("%d",&subject3);

    printf("enter marks for subject4 (out of 100):");
    scanf("%d",&subject4);

    printf("enter marks for subject5 (out of 100):");
    scanf("%d",&subject5);

    aggregate_marks=subject1+subject2+subject3+subject4+subject5;
    printf("aggregate_marks");

    percentage=aggregate_marks/500*100;
    printf("%f",percentage);


}
