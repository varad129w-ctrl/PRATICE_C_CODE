// #include<stdio.h>

// int main (){//this is only for 3x3 as its tic tac toe
//     int rows,column;
//     printf("Enter number of rows :");
//     scanf("%d",&rows);
//     printf("Enter number of column :");
//     scanf("%d",&column);
//     char arr[rows][column];
//     for(int i=0 ; i<rows ; i++){
//         for(int j =0 ; j<column ; j++){
//                 printf("Enter a %dth row off %dth column : ",i+1 ,j+1);
//                 scanf(" %c",&arr[i][j]);///VERY IMPORTANT that this ' ' space before c is to take input properly because this %c also reads enter \n as input hence not take proper inputs
//         }
//     }
//     printf("\n%c|%c|%c",arr[0][0],arr[0][1],arr[0][2]);
//     printf("\n-----");
//     printf("\n%c|%c|%c",arr[1][0],arr[1][1],arr[1][2]);
//     printf("\n-----");
//     printf("\n%c|%c|%c",arr[2][0],arr[2][1],arr[2][2]);
//     return 0;
// }
// IN THIS ITS ONLY FOR 3x3 therefore input and use of contiune
#include <stdio.h>

int main()
{
    int rows, column;
    printf("Enter number of rows :");
    scanf("%d", &rows);
    printf("Enter number of column :");
    scanf("%d", &column);
    char arr[rows][column];
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < column; j++)
        {
            printf("Enter a %dth row off %dth column : ", i + 1, j + 1);
            scanf(" %c", &arr[i][j]);
        }
    }
    for (int i = 0; i < 3; i++)
    {
        printf("\n");
        for (int j = 0; j < 3; j++)
        {
            printf("%c", arr[i][j]);
            if (j < 2)
                printf("|");
        }
        if(i<2){
            printf("\n-----");
        }
    }
    return 0;
}
//this logic of loop is more good than that of presiouc