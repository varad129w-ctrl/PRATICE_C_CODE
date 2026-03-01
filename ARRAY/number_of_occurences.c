#include <stdio.h>
int occurences(int arr[], int size, int element);
int main()
{
    // in array we can give variable size but variable should have any value before using 
    int n;
    printf("Enter number of elements :");
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        printf("Enter %dth number : ", i + 1);
        scanf("%d", &arr[i]);
    }
    int element;
    printf("Enter a element which you want to see how much time occured : ");
    scanf("%d", &element);
    int occured = occurences(arr, n, element);
    printf("The element %d occured %d times .", element, occured);
    return 0;
}
int occurences(int arr[], int size, int element)
{
    int counter = 0;
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == element)
        {
            counter++;
        }
    }
    return counter;
}
