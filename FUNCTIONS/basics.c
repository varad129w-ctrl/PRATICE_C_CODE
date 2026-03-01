#include<stdio.h>
    int functions(int n){       //function defintion 
        printf("hello");
        return n+5;
    }
int main (){
    int n;
    functions(5); //to call function 
    printf("%d\n",functions(5));
    return 0;
}