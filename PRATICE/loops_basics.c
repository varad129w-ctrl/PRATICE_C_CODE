#include<stdio.h>

int main (){

    //writing to une=derstnad that how loops works 
    //printing numbers in reverse other 
    int n;
    printf("Enter a number to be printed ");
    scanf("%d",&n);
    //this is code to print numbers in normal order 
    // for(int i=1;i<n;i++){
    //     printf("%d ", i);
    // }
    int i,j;
    for(j=n;j>1;j--){//{In this we can mulpity varables which can be seperated by ,}
        printf("%d ",j);
    }
    return 0;
}