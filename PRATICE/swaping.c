#include<stdio.h>

int main (){
    int a,b,c;
    a=10;

    //temp is used as c here 
    b=102;
    c=a;
    a=b;
    b=c;
    printf("%d %d", a,b);

    return 0;
}