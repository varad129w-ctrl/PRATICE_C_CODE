#include <stdio.h>

int main()
{
    int rows;
    printf("Enter number of rows you want :");
    scanf("%d", &rows);
    // we will run loop for rows and then in that their will  be different condition on which printing will happen
    for (int i = 1; i <= rows; i++)
    {
        printf("\n");
        for (int c = 1; c <= i; c++)
        {
            printf("* ");
        }
    }
    // This is for right handed pattern
    return 0;
}