#include <stdio.h>
//first time we need therefore do while is used rather than while 
//to do input valadition
int main()
{
    int n;
    do//here not like normal loop() use {}
        {
            printf("Enter a number :");

            scanf("%d", &n);

        }
         while (n > 0);
//always remeber to add ; at last of while in do while loop
            return 0;    
}