
//AlWAYS WRONG DO IT PROPERLY

#include<stdio.h>




    int reserve(int num , int rev){
        if (num==0){
            return rev;
        }
        int remainder = num%10;
        int new_num = num%10;
        int new_rev = rev*10 + remainder;
        return reserve(new_num , new_rev);
    }
int main (){
    int num;
    printf("Enter a number :");
    scanf("%d",&num);
    int reversenumber = reserve(num,0);
   if(num == reversenumber){
    printf("%d is palindrome",num);
   }
    return 0;
}