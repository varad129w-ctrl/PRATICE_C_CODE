#include<stdio.h>

int main (){
    int number;
    printf("Enter a number");
    scanf("%d",&number);
    if(number>0){
        printf("Number is positive");
    }
    if(number==0){
        printf("Number is zero");
    }
    if(number<0){
        printf("Number is negative");

    }
    return 0;
}