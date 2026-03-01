#include<stdio.h>
    int sum_rec(int n){
        if(n==1){
            return 1;
        }
        else {
           return (sum_rec(n-1) + n);
        } 
    }
int main (){
    int n;
    printf("Enter a number :");
    scanf("%d",&n);
    printf("%d", sum_rec(n));

    return 0;
}