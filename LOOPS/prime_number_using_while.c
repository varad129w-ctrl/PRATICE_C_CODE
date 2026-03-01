#include<stdio.h>

int main (){
    int num;
    printf("Enter a number ");
    scanf("%d",&num);
        int i=2;
        while (i<num)
        {
            if(num%i==0){
                printf("%d is not prime",num);
            }
            i++;
        }
         printf("%d is prime",num);
    return 0;
}