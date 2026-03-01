#include <stdio.h>
int merging(int arr1[],int arr2[],int arr_final[],int size1 , int size2);
int print_arr(int arr[], int size );
int main()
{
    int size1;
    printf("Enter aize of array 1 : ");
    scanf("%d", &size1);
    int arr1[size1];
    for (int i = 0; i < size1; i++)
    {   printf("tell %dth element:",i+1);
        scanf("%d", &arr1[i]);
    }
    int size2;
    printf("Enter size of aray 2 : ");
    scanf("%d", &size2);
    int arr2[size2];
    for (int i = 0; i < size2; i++)
    {   printf("tell %dth element:",i+1);
        scanf("%d", &arr2[i]);
    }
    int arr_final[size1 + size2];
    printf("welcome to merging arrays program");      ////always do this properly so that at last only logic remains 
    printf("Your array 1 is :");
    print_arr(arr1,size1);
    printf("\n");
    printf("Your array 2 is : ");
    print_arr(arr2,size2);
    printf("\n");
    printf("Your merged array is : ");
    merging(arr1,arr2,arr_final,size1,size2);
    print_arr(arr_final,(size1+size2));
    return 0;
}
    int merging(int arr1[], int arr2[],int arr_final[],int size1,int size2){
      int i=0, j=0 ,k=0;
      while(k<(size1+size2)){ 
        if(j ==size2 || (i <size1 && arr1[i] < arr2[j])){
            arr_final[k] = arr1[i++];
        }else {
            arr_final[k] = arr2[j++];
        }
        k++;
      }
    }
    int print_arr(int arr[], int size ){
        for(int i =0 ; i<size ;i++){
            printf("%d\t",arr[i]);
        }
    }