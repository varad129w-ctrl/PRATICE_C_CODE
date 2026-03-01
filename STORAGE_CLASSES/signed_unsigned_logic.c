#include<stdio.h>
#include<limits.h>
//Important he!

int main (){
    unsigned int num = UINT_MAX;
    int normal = INT_MAX;
    printf("MAX value of unsigned int is : %u\n ",num);
    printf("MAx value of normal int is \n%d :",normal);
    num++;
    normal++;
    printf("%u\n",num);
    printf("%d",normal);
    return 0;
}