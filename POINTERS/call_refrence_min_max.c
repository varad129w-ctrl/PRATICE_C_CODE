#include<stdio.h>
 void minmax(int *a , int *b, int *min , int *max){
    int *max = *a>*b?*a:*b;
    int *min = *a<*b?*a:*b;
 }
int main (){
    int x,y;
    printf("enter two numbers :");
    scanf("%d",&x);
    scanf("%d",&y);
    int max, min;
    minmax(&x,&y,&min,&max);
    printf("%d %d",min,max);
    return 0;
}

//dont know why the method id not working 