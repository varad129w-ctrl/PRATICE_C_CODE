#include<stdio.h>
int adder(int a, int b, int c, int d){
    int sum = a+b+c+d;
    return sum;
}
int main (){
    int a,b,c,d;
    printf("enter a number :");
    scanf("%d",&a);
    printf("enter a number :");
    scanf("%d",&b);
    printf("enter a number :");
    scanf("%d",&c);
    printf("enter a number :");
    scanf("%d",&d);
    printf("%d",adder(a,b,c,d));
    return 0;
}