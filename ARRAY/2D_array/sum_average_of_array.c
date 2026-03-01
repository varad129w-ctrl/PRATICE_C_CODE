#include<stdio.h>
    int sum(int rows , int column ,int arr[rows][column]);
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
    int answer = sum(rows , column,arr);
    printf("Sum of all elements is %d\n",answer);
    float average = answer*1.0/(rows+column);
    printf("Average of all elements is : %f",average);
    return 0;
}
    int sum(int rows , int column ,int arr[rows][column]){
        int sum =0 ;
        for(int i =0 ; i<rows ; i++){
            for(int j =0;j<column;j++){
                sum = sum + arr[i][j];
            }
        }
        return sum;
    }