#include<stdio.h>
    int returnsquare(int a){
        return a*a;
    }
int main (){
    int n;
    printf("Enter a number :");
    scanf("%d",&n);
    printf("%d",returnsquare(n));

    return 0;
}