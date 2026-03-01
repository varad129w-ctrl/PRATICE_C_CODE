#include<stdio.h>

int main (){
    char name[100];
    printf("Enter a name without spaces :");
    scanf("%s",name);
    char *ptr = &name;
    printf("%c",*ptr);
    return 0;
}


///till now we can only print char and string
