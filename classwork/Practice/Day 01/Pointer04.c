
#include <stdio.h>
int main()
{
    int a = 5, b =4;

    int *pta = &a, *ptb = &b;

    if(*pta > *ptb){
        printf(" a is big");
    }
    else{
        printf("b is small");
    }
    return 0;
}

