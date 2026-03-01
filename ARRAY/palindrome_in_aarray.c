#include<stdio.h>
    int palindrome(int arr[] , int size);
int main (){
    int size;
    printf("Enter a size of your array :");
    scanf("%d", &size);
    int arr[size];
    for (int i = 0; i < size; i++)
    {
        printf("Enter %dth element of array : ", i + 1);
        scanf("%d", &arr[i]);
    }
    if(palindrome(arr,size)==1){
        printf("\n");
    }else if(palindrome(arr,size)==0){
        printf("its not a palindrome ");
    }
    return 0;
}
    int palindrome(int arr[] , int size){
        for(int i =0 ; i<size/2 ; i++){
            if(arr[i]!=arr[size-i-1]){//in this use != aas that return can be 0 and 1 both 
                return 0;
            }else return 1;
        }
    }//this is soo same as reverse 