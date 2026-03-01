#include<stdio.h>

int main (){
    int avg = 3897;
    int *ptr = &avg ;
    printf("%d\n",*ptr);
    printf("%u\n",&avg);
    printf("%u\n",ptr);


    // changing value of varibale by using ptr 

    *ptr = 83749;
    printf("%d\n",*ptr);
    printf("%d\n",avg);
    return 0;
}



//* means value of varibale 
//& means address of variable 