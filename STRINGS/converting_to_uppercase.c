#include<stdio.h>
#include<ctype.h>
//converts uppercase from lower
#include<string.h>
//this is used to access various fuctions of strings   
int main (){
    char string[100];
    printf("Enter a string to convert in uppercase :");
    fgets(string,sizeof(string),stdin);
    for(int i =0; string[i] != '\0'; i++){
        string[i] = toupper(string[i]);
    }
    printf("%s",string);
    return 0;
}


//strlen == used for length of string