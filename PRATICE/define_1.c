#include<stdio.h>
// #define pi 3.14159

//at the palce of define we can use const keyword

int main (){
    const float pi = 3.14159;
    float r; //undefined will make value zero
    scanf("%f",&r);
    float area = pi*r*r;
    printf("%f",area);
    return 0;
}

