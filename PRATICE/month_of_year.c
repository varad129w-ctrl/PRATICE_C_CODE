#include <stdio.h>

int main()
{
    int n;
    printf("ENter month");
    scanf("%d", &n);
    switch (n)
    {
    case 1:
        printf("JAN");
        break;
    case 2:
        printf("FEB");
        break;
    case 3:
        printf("mar");
        break;
    case 4:
        printf("APril");
        break;
    case 5:
        printf("may");
        break;
    case 6:
        printf("june");
        break;
    case 7:
        printf("july");
        break;
    case 8:
        printf("aug");
        break;
    case 9:
        printf("semp");
        break;
    case 10:
        printf("oct");
        break;
    case 11:
        printf("nov");
        break;
    case 12:
        printf("dec");
        break;
    default:
        break;
    }
    return 0;
}