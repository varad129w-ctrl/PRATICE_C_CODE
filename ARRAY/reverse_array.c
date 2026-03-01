#include <stdio.h>
void reverse(int arr[], int size);
void printing(int arr[] , int size);
int swap(int *a, int *b);
int main()
{
    int size;
    printf("Enter a size of your array :");
    scanf("%d", &size);
    int arr[size];
    for (int i = 0; i < size; i++)
    {
        printf("Enter %dth element of array : ", i + 1);
        scanf("%d", &arr[i]);
    }
    printing(arr,size);
    reverse(arr ,size);
    printf("\n");
    printing(arr,size);
    return 0;
}
    void reverse(int arr[], int size){
        for(int i =0 ; i<size/2 ;i++){
            swap(&arr[i],&arr[size-i-1]);//actucally this size -i-1 is very important in case of reversing 
        //   int temp;
        //   temp = arr[i];
        //   arr[i] = arr[size -1 -i];
        //   arr[i] = temp;
        //this is soo worng because this is call by value and arr is not reflecting in printing function
        }
    }
void printing(int arr[] , int size){
    for ( int i = 0 ; i< size ; i++){
        printf("%d ",arr[i]);
    }
}
int swap(int *a, int *b){
    int t ;
    t=*a;
    *a=*b;
    *b=t;
}