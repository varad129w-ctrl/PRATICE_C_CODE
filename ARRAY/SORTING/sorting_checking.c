#include <stdio.h>
int is_sorted(int arr[], int size);
int main()
{
    int n;
    printf("Enter size of array: ");
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        printf("Enter %dth element :", i + 1);
        scanf("%d", &arr[i]);
    }
    if (is_sorted(arr, n) == 0)
    {
        printf("Array is not sorted ");
    }
    else
        printf("Array is sorted ");

    return 0;
}
int is_sorted(int arr[], int size)
{
    int increseing = 1;
    int decreseing = 1;
    for (int i =1 ; i < size; i++)
    {
        if (arr[i] > arr[i - 1])
        {
            decreseing = 0;
        }
        else if (arr[i] < arr[i - 1])
        {
            increseing = 0;
        }
    }
    return increseing || decreseing;
}

//I don't know but this i snot for negative numbers