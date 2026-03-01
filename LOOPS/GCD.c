#include <stdio.h>
// gccd is greatest common divisor of two nummbers
int main()
{
    int a, b;
    printf("Enter a first number :");
    scanf("%d", &a);
    printf("Enter a second number :");
    scanf("%d", &b);
    // loops is to check greatest and also use all
    // int min = a > b ? a : b;
    // int max = a < b ? b : a;
    // for(int i = min ;i <= max ; i++ ){
    //     if(a%i==0&&b%i==0){
    //         printf("%d is Divisor / GCD
    //             ",i);
    //     }
    // }
    // This logic is wrong bcz divisor can be smaller than any number
    int min = a > b ? a : b;
    for (int i = min; i >= 1; i--) // this minimum is not least but least in both numbers as divisor cant be greater than that
    {
        if (a % i == 0 && b % i == 0)
        {
            printf("The GCD is %d", i);
            break; // this is important for stoping after we get value
        }
    }

    return 0;
}