#include<stdio.h>

int main (){
    char name[25]; 
    printf("Enter your name : ");
    fgets(name, sizeof(name),stdin);//remeber this code of input taking of strings 
    printf("Your name is :");
    puts(name);//in this its easy to take input with space
    return 0;
}