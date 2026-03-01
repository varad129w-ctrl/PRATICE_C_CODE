#include<stdio.h>
#include<string.h>
    void reverse_string(char hello[],int length);
int main (){
    char hello[100]; 
    printf("Enter a string :");
    fgets(hello,sizeof(hello),stdin);
    int length = strlen(hello);
    reverse_string(hello,length);
    puts(hello);
    return 0;
}
    void reverse_string(char hello[],int length){
        for(int i =0 ; i<length/2 ; i++){
            char temp = hello[i];
            hello[i] = hello[length-1-i];
            hello[length-i-1] = temp;
        }
    }
    //this is used to char by char but there should other way for direct reverse from string.