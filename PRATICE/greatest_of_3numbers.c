#include<stdio.h>

int main (){
    int n;
    printf("Enter a number :");
    scanf("%d",&n);
    if(0<n&&n<30){
        printf("Your gardes are F");
    }
    else if(30<=n&&n<60){
        printf("Your grade is D");
    }
    else if(60<=n&&n<75){
        printf("Your grade is C");
    }
    else if (75<=n&&n<90){
        printf("Your grade is B");
    }

    else if(90<=n&&n<100){
        printf("Your grade is A");
    }
    else if (n>100 || n<0){
        printf("Your marks are invaild.");
    }
    return 0;
}