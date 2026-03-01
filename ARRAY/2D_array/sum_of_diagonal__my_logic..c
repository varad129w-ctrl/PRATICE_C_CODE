#include<stdio.h>
    int diagonal_sum(int rows , int column , int arr[rows][column]);
int main (){
    int rows, column; // in this at the place of rows and column use rows and columns
    printf("Enter numberr off rows in a array :");
    scanf("%d", &rows);
    printf("Enter numberr off columns in a array :");
    scanf("%d", &column);
    int arr[rows][column];
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < column; j++)
        {
            printf("Enter %dth element of rows with %dth element of column: ", i + 1, j + 1);
            scanf("%d", &arr[i][j]);
        }
    }
    int diagonal_summing = diagonal_sum(rows , column,arr);
    printf("Sum of both diagonal elements is %d",diagonal_summing);
    return 0;
}
      int diagonal_sum(int rows , int column , int arr[rows][column]){
        int sum=0;
        int sum1=0;
        int sum_final;
        for(int i =0 ; i<rows ; i++){
            for (int j =0 ; j<column; j++){
                if(i==j){
                    sum = sum + arr[i][j];
                }
                if(i+j==rows-1){//this is not only for 3X3 therefore 2 not n-1
                    sum1 += arr[i][j];
                }
            }
        }
        sum_final = sum + sum1 ;
        return sum_final;
      }