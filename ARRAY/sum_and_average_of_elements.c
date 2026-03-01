#include <stdio.h>

//This is very important for taking input and use of for loop in case of array
 int sum(int arr[] , int size ){
    int addition = 0;
    for(int i = 0 ; i<size ; i++){
        addition += arr[i];
    }
    return addition;
 }
int main()
{   
    int arr[10];
    printf("Welcome to find average and sum \n");
    for(int i=0 ; i<10 ; i++){
         printf("Enter %dth number : ",i+1);
         scanf("%d",&arr[i]);
    }//this is for the input 
    int addition = sum (arr,10);
    float avg = addition /10.0;
    printf("Addition is %d \n Average is %f",addition,avg);

        return 0;
    }