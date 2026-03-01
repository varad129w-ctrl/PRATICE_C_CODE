#include<stdio.h>
        //very impotant he method repeat
int main (){
    int first , second;
    printf("Enter numbers :");
    scanf("%d %d",&first,&second);
    //logic is that we will run a loop feom a maxium number which is product of two numbers and
    //then take modulus and make it divisble by both 
    int min = first > second ? first : second;
    int max = first * second;
    //line 9 10 are used to generate limits
    for(int i = min; i<= max ; i++){
        if(i% first ==0&& i%second == 0){
            printf("The lcm of %d and %d is %d",first,second,i);
            break;
        }
    }
    return 0;
}
