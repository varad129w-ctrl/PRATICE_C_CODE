#include<stdio.h>
    float max(float a , float b){
        float maxuim = a>b?a:b;//very important to understand this type of max finding  
        return maxuim;
    }
int main (){
    printf("Larger number is ");
    int a = max(4.543,53.53);
    printf("%f",a);
    return 0;
}