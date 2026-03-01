#include<stdio.h>
//DO any other nice video
int main (){
    int rows;
    printf("Enter number of rows");
    scanf("%d", &rows);
    for(int i =1;i<rows;i++){
        printf("\n");
        for(int k=0;k<=rows-i;k++){
            printf("  ");
        }
        for (int c = 1; c <= i; c++)
        {
            printf("* ");
        }
    }
    return 0;
}