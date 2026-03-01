#include<stdio.h>

int main (){
    char day[10];
    char month[25];
    int year;
    printf("Enter a day : "); 
    fgets(day,sizeof(day),stdin);
    printf("Enter a month :")   ;
    fgets(month,sizeof(month),stdin);
    printf("Enter a year :");
    scanf("%d",&year);
    return 0;
    //in this it is important to understand that writing 
    //..in fgets and puts helps to get mutiple strings but is not always neccesary

}