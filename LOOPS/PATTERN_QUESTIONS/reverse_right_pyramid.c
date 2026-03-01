#include <stdio.h>

int main()
{
    int rows,i;
    printf("Enter number of rows");
    scanf("%d", &rows);
    for (int i = 0; i < rows; i++){
      printf("\n");
    
       for(int j =0 ; j<rows-i ;j++){
        printf("* ");
       }
    }
    return 0;
}