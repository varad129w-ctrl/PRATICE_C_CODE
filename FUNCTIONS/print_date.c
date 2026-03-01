#include<stdio.h>
#include<time.h>
    void print_date(){
        time_t current_time; //time_t is function is time.h file
    time(&current_time);

    char* date_string = asctime(localtime(&current_time));//asctime function is called to print local time 
    printf("Current Date is : %s ",date_string);
    }
int main (){
    print_date();
    return 0;
}

//vary important to understand which time is to print