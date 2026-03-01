#include<stdio.h>
int main (){
    int n; 
    printf("Enter a size of your array :");
    scanf("%d",&n);
    int arr[n];
    for ( int i = 0 ; i< n ; i++){
        printf("Enter %dth element of array : ",i+1);
        scanf("%d",&arr[i]);
    }
    //this is very good approcah without using pointers 
    int max = arr[0];
    int min = arr[0];
    for (int i = 1; i<n; i++){
        if(max<arr[i]){
            max = arr[i];
        }
        if(min >arr[i]){
            min = arr[i];
        }
    }
    printf("%d,%d are maxium and minmium values ", max , min);
    return 0;
}