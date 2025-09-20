#include <stdio.h>
#include <stdlib.h>
int main()
{
    int a = 400;
    int *ptr;
    //*ptr = 100;
    ptr = &a;
    printf("The value of a is %d",*ptr);
    return 0;
}