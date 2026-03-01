#include<stdio.h>
    int increment (int a ){
        printf("this is by function : %d\n",++a);
    }
int main (){
    int n;
    printf("Enter a number ");
    scanf("%d",&n);
    printf("%d\n",n);
    increment(n);
    printf("%d",n);
    return 0;
}//this happpens only in call by value 