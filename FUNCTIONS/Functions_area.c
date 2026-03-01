#include<stdio.h>
    float area_of_circle(float n){
        float area ;
        area = 3.14*n*n;
        return area; }
    int area_of_rectangle(int n , int b){
        int area_1 ;
        area_1 = n*b;
        return area_1;
    }
int main (){
    int k,c;
    float a;
    printf("Enter radius of circle :");
    scanf("%f",&a);
    printf("Sides of rectangle :");
    scanf("%d %d",&k,&c);
    float sum1= area_of_circle(a);
    int sum2 = area_of_rectangle(k,c);
    float SUM= sum1 + sum2 ;
    printf("%f",SUM);
    return 0;
}