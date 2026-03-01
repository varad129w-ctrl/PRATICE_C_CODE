// #include<stdio.h>
//  long long factorial(int n ){
//     if(n<= 1){
//         return 1;
//     }
//     return factorial(n-1)*n ;
//  }
// int main (){
//     int n;
//     printf("Enter a number :");
//     scanf("%d",&n);
//     printf("%d",factorial(n));
    
//     return 0;
// }


//now this is form int 

//this is form long long
#include<stdio.h>
 long long factorial(int n ){
    if(n<= 1){
        return 1;
    }
    return n*factorial(n-1);
 }
int main (){
    int n;
    printf("Enter a number :");
    scanf("%d",&n);
    long long result = factorial(n);
    printf("%ld",result);
    
    return 0;
}
//
