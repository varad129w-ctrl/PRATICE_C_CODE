#include <stdio.h>

int main()
{
    // always remeber that to remove one digit from number use to% with 10
    int n;
    int sum = 0;
    printf("Enter a number");
    scanf("%d", &n);

    //     while (n>0)
    //     {
    //         int digit = n%10;
    //         printf("%d",digit);
    //         n /= 10;
    //     }

    // //this is done digit by digit

    // other method is direct printing of number
    while (n > 0) // while is used in this type of problem because we didnt know the number of digits in number
    {
        sum = (sum * 10) + (n % 10);
        n /= 10;
    }
    printf("%d", sum);
    // while(n>0){    //easier way
    //     int digit = n%10;
    //     sum *=10 ;
    //     sum += digit;
    //     n/=10;
    // }
    // printf("%d",sum);
    return 0;
}