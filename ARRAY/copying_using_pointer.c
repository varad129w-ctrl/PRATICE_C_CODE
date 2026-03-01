#include<stdio.h>
    void copy_arr(char arr[],int size , char new_arr[]);
    void print_arr(char arr[] , int size );
int main (){
    char arr[] ={'a','s','f','f','r','c','e','u','t','p'};
    char new_arr[10];
    copy_arr(arr , 10 ,new_arr);
    print_arr(new_arr,10);//we printed new_rr still got same one means copy is succcesful
    return 0;
}
void copy_arr(char *arr , int size , char *new_arr){
    for(int i=0;i<size ; i++){
        *(new_arr+i) = *(arr+i); 
    }
}
void print_arr(char arr[] , int size ){
    for(int i =0; i<size ;i++){
        printf("%c    ",arr[i]);
    }
}