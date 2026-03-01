#include <stdio.h>
#include<string.h>
int main()
{
    char arr[100];
    char new_arr[100];
    printf("Enter a string which is to be trimed :");;
    fgets(arr, sizeof(arr), stdin);
    int start =0 ; 
    int end = strlen(arr)-1;//in arr length is caluclted with starting with 0 hence use length - 1
    while(arr[start]==' '){
        start++;
    }
    while(arr[end] == ' ' || arr[end] == '\n'){
        end--;
    }
    int i =0 ; 
    while(i<end-start+1){
        new_arr[i] = arr[i+start];
        i++;
    }
    new_arr[i] = '\0';
    puts(new_arr);
    printf("\n");
        printf("%d",start);//to understand how many are gone
        

    return 0;
}