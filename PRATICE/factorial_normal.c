#include<stdio.h>
//finding factorial of n number 

int main (){
    int n;
    printf("Enter the number :");
    scanf("%d",&n);
    int prop=1;
    for(int i=1;i<=n;i++){
        prop = prop*i;
    } //factorial always start from one 
    printf("%d",prop); 
    return 0;
}