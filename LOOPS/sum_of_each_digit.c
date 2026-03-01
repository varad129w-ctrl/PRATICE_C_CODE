#include<stdio.h>

int main (){
    //important he !
    //in this short form are important
    int num;
    printf("ENTER A NUMBER:");
    scanf("%d",&num);
    int sum = 0;
    while(num>0){
        sum +=num%10;
        num/=10;
    }
    printf("%d",sum);
    return 0;
}
    
