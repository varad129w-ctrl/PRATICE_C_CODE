#include<stdio.h>

int main (){
    long long distance_inkm;
    long long distance_inmil;
    printf("Enter distnace in km :");
    scanf("%ld",&distance_inkm);
    distance_inmil = 0.621371*distance_inkm;
    printf("%ld",distance_inmil);
    return 0;
}