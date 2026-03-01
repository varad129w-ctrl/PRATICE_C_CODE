#include <stdio.h>

int main()
{
    char name[20];
    // till the time i am using scanf but if spaces are presnet then fgetc is used
    // in this 19 is used for limiting length and no need of & in this as its aledray a pointer
    scanf("%19s", name);
    printf("Welcome %s to KG coding", name);//problem is only for taking input not printing as it will consider all string as input including spaces 
    return 0;
}//disadvantage is that here space between strings is not counted 