#include <stdio.h>
void serching(int rows, int columns, int arr[rows][columns], int element);
int main()
{
    // this is input of 2d array
    int size1, size2; // in this at the place of size1 and size2 use rows and columns.
    int element;
    printf("Enter numberr off rows in a array :");
    scanf("%d", &size1);
    printf("Enter numberr off columns in a array :");
    scanf("%d", &size2);
    int arr[size1][size2];
    for (int i = 0; i < size1; i++)
    {
        for (int j = 0; j < size2; j++)
        {
            printf("Enter %dth element of rows with %dth element of column: ", i + 1, j + 1);
            scanf("%d", &arr[i][j]);
        }
    }
    printf("Enter a element you want to serach:");
    scanf("%d", &element);
    serching(size1, size2, arr, element);
    return 0;
}
void serching(int rows, int columns, int arr[rows][columns], int element)
{   int found;
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < columns; j++)
        {
            if (arr[i][j] == element)
            {
                printf("Your element is present in array at %dth row and %dth column\n ",i+1,j+1);
                //adding here else statement is worng because it wiil also run with loop therefore add this logic of found
                found = 1;
            }
        }
    }
    if(!found==0){
        printf("There is not any element you told!");
    }
}