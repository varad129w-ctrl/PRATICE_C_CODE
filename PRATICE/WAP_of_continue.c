#include<stdio.h>

int main (){
    for(int i=100;i<151;i++){
        if(i==124){
            continue;}
        printf("%d\n",i);
    }
    return 0;
}