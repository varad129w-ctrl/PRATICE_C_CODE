#include<stdio.h>
    float get_average(float a, float b, float c,float d,float e){
        float average = (a+b+c+d+e)*1.0/5;//i suggest not to wirte repeted downside 
        return average ;
    }
int main (){
    int a,b,c,d,e;
    printf("Enter number sepreated by enter :");
    scanf("%d",&a);
    scanf("%d",&b);
    scanf("%d",&c);
    scanf("%d",&d);
    scanf("%d",&e);
   int average = get_average(a,b,c,d,e);
   printf("%d",average);
    return 0;
}