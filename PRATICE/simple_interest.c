#include<stdio.h>

int main (){
    float p,t,r;
    printf("Enter a principal");
    scanf("%f",&p);
    printf("Enter time period");
    scanf("%f",&t);
    printf("Enter rate of interset");
    scanf("%f",&r);

    float interest= (p*t*r)*1.0/100;
    printf("%.2f",interest);
    return 0;
}