/*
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
*/

#include <stdio.h>

int occurrences(int arr[], int size, int element);

int main()
{
    // in array we can give variable size but variable should have any value before using 
    int n;
    printf("Enter number of elements: ");
    
    // 1. Check if scanf successfully read 1 item
    if (scanf("%d", &n) != 1) {
        printf("Invalid input. Please enter numbers only.\n");
        return 1; // Exit with an error code
    }

    // 2. Validate size (n must be bigger than 0)
    if (n <= 0) {
        printf("Invalid size. Please enter a positive number.\n");
        return 1;
    }

    int arr[n];
    for (int i = 0; i < n; i++)
    {
        printf("Enter number %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    int element;
    printf("Enter the element you want to count: ");
    scanf("%d", &element);

    int count = occurrences(arr, n, element);
    
    // Added a newline \n at the end
    printf("The element %d occurred %d times.\n", element, count);
    
    return 0;
}

int occurrences(int arr[], int size, int element)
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
