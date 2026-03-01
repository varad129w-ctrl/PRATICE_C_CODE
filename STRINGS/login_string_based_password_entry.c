#include<stdio.h>
#include<string.h>
int main (){
//using const keyword is very important because this ensures that password is not modified later in a code
    const char STORED_PASSWORD[] = "Varadgore12333";
    char password[100];
    printf("Enter a password to login :");
    scanf("%s",password);
    //this cannot be used because there will be consideration of \n is that string
    //fgets(password,sizeof(password),stdin);
    if(strcmp(password, STORED_PASSWORD)==0){
        puts("Access granted ");
    }
    else {
        puts("Access not granted");
    }
    return 0;
}